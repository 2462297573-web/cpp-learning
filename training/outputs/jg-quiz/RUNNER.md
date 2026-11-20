# RUNNER — 计概每日一题 · 执行手册

> 这份文件是**流程本身**。真正的步骤都在这里；定时器只是触发器。
> 想改规则（题量、配比、复习间隔）就改这份文件，**不用重建定时任务**。

---

## 0.0 触发方式：按需出题（2026-11-20 起）

**他太忙会忘，所以两条定时任务（19:30 出题 + 21:30 补跑）已经全部删除。**
现在只有三种触发：

| 他说 | 做什么 |
| --- | --- |
| **「出题」** | 立刻走 §1–§6 出一套（当天已经出过就问他「再来一套？」） |
| **「恢复每日」/「每天出」** | 重建两条定时任务（19:30 + 21:30 补跑），规则同 §0.1 |
| 发来答案（`1. B 2. ...`） | 走 §7 批改，不出新题 |

**如果他以后再开每日**：加上「连续 3 天没有批改 → 自动暂停」的守卫——
每次出题前先看 `last_graded_date`，若距今 ≥ 3 天，就**不出新题**，只回一句
「连 3 天没批改了，先暂停；回一句『继续』或直接发答案就恢复」，并把 `config.auto_paused` 置 true。
他发答案或说「继续」时清掉 `auto_paused`。

---

## 0. 先判断现在是哪种模式

| 触发 | 模式 | 做什么 |
| --- | --- | --- |
| 用户说「出题 / 来一套」 | **出题模式** | 走 §1–§6 |
| （若已恢复每日）定时任务到点 | **出题模式** | 走 §1–§6，当天没出过才出，并遵守 §0.0 的 3 天守卫 |
| 用户发来答案（`1. B 2. ...`） | **批改模式** | 跳 §7，别再出新题 |
| 用户说「再来一套 / 多来几题 / 今天只复习」 | **出题模式（临时）** | 走 §1–§6，`n` 按他说的改，**不动** `next_new_index` 之外的状态假设 |
| 用户说「进入冲刺 / 考前模式」 | **出题模式（冲刺）** | `new_per_day = 4`、`review_slots = 1`，并跟他说一声改了配比 |

如果 `state.json` 里 `last_day == today` → **今天已经出过，先问一句「再来一套？」**，不要默默重复出题。

---

## 1. 读三个文件（每次都读，不要凭记忆）

```
D:\cpp\training\outputs\jg-quiz\state.json     复习状态（谁到期了）
D:\cpp\training\outputs\jg-quiz\syllabus.json  全部考点，数组顺序 = 教学顺序
D:\cpp\training\outputs\jg-quiz\style.md       出题风格（题型配比、卷面模板）
```

- `state.json` 不存在 → 用 `syllabus.json` 重建：每个 unit 一条
  `{"stage":0,"next_due":null,"last_asked":null,"times":0,"last_result":null,"history":[]}`。
  **`next_due` 必须是 `null`**：没考过的考点靠 §2-B 按顺序放出来，不能一上来全当成「到期复习」。
  重建后把 `day` 设为 **0**（第一次出题会变成 Day 1）、`next_new_index` 设为 0。
- 日期一律用 **Asia/Shanghai** 的今天。

## 2. 挑今天的考点（默认 7 题）

`n = config.default_n`（默认 7，范围 5–10）。按下面四类凑满 `n` 个**互不重复**的 unit：

**A. 到期复习 —— 3 个**
`next_due != null` 且 `next_due <= today` 的 unit。排序优先级：
**`last_result == "wrong"` 最前 → `"unanswered"` → `"half"` → 其余**；同类里 `next_due` 早的优先，再按 `stage` 高优先。
同一章在 A 类里最多 2 个。
如果到期的错题（wrong / unanswered）有 **≥4 个**，A 类扩到 4–5 题，从 C、D 两类里让位（总题量不变）。
`weakpoints.md` 里还没打勾的错题，**必须**在这一轮里以变式出现。

**B. 没考过的新考点 —— 2 个**
从 `next_new_index` 开始，按 `syllabus.json` 的顺序取 `times == 0` 的 unit。取完把游标推过去。
这样 11 章会按教学顺序被走一遍，不会漏章。

**C. 填空档（防饿死）—— 1 个**
看 `chapters_last`，找**最久没有出过题的那一章**，从该章挑 `last_asked` 最早的 unit（没考过的优先）。
目的：保证任何一章不会连续 7 天以上一道题都没有。

**D. 综合 / 易错 —— 1 个**
从满足 `difficulty >= 3` 或 `trap` 非空的 unit 里，挑最久没考的。
优先挑**能和 A–C 里某一题串起来**的（跨章最好：补码→全加器、分页→页表、BST→中序、调度→周转时间）。

**凑不满时**：用 `last_asked` 最早的 unit 补；`n < 5` 不允许。

**纯单选模式（`config.mode = "mcq_only"`，2026-11-07 起默认）**
`n = config.default_n`（10 题）。**全部是 A–E 五选项单选，每题 5 分，整卷 50 分**，不再出计算 / 手推 / 找错题。
但每 3 天至少有 **1 道带数字的单选**（进制换算、补码、地址、周转时间、磁头移动），保证「会算」也被测到。
卷面开头写 `Total: 50 marks`，结尾给一张 `1. __ 2. __ …` 的答题行，方便他一次性回。

**第一次运行（`state.day + 1 == 1`，即第一次出题）**：上面四类还没有「到期」和「最久没考」，
所以改成按章均匀开局——**第 1、2、3 章各取 2 个考点 + 1 个易错考点（第 2 或第 3 章的 trap）= 7 题**。
这样第一天就能看到「学科概念 / 进制 / 补码」三条线，后面再按正常规则跑。

**硬约束**（出题前自检）：
1. 同一天同一 unit 不出现两次；
2. 同一章最多 2 题（除非 `n >= 9` 且那章考点特别多）；
3. 最近 7 天的 `daily\*.md` 里出现过的题干，**不能原样再用**（变式可以，见 `style.md` §1.10）；
4. 每天至少覆盖 **4 个不同章**（冲刺模式除外）。

## 3. 核对事实（不许凭印象）

对每个选中的 unit：
- 打开 `D:\cpp\training\outputs\jg-wiki\content\` 下对应的页（`syllabus.json` 的 `chapter` + `scope` 能对上页面；`91-exam-map.md` 是总索引）；
- 数字、公式、术语、算法步骤**以那一页为准**；
- 自己换数据时，先在心里把答案算一遍，确保能手算、答案唯一；
- 课件里标注过的印刷错误（Case-Sensitive / 64KB / `A(B+C)`）**不照错的原样考**。

## 4. 出题

严格按 `style.md`：
- 题干、选项、指令**全英文**；每题带 `**[Ch.x · Topic]**` 标签；
- 题型配比：混合模式见 `style.md` §1；**`mcq_only` 模式全部 A–E 单选**，见 §2 末尾；
- 难度结构：1 易 + 4–5 中 + 1–2 难；
- 答案区：中文讲解，**专业名词后面带英文原词**；每题给「判分点」和「易错点」；
- 卷末一行 `Not tested today: ...`。

## 5. 存档 + 更新状态

**5.1 写卷子**：`daily\YYYY-MM-DD.md`
文件开头带机器可读的元数据（批改时要用）：

```markdown
<!-- quiz: day=12 date=2026-11-18 n=7 -->
<!-- units: ch3-twos-complement | ch7-bubble-pass | ch8-bst-inorder | ... -->
<!-- answers: 1=A 2=T 3=39 ... -->
```

正文按 `style.md` §4 的模板；`---` 之后是 `## Answer key`。

**5.2 更新 `state.json`**
- 每个被考到的 unit：`times += 1`、`last_asked = today`、`last_result = "pending"`、
  `history` 追加 `{"d": today, "r": "pending"}`、`next_due = today + 1 天`（等批改再调整）；
- 出完题后重算 `next_new_index`：等于 `syllabus.json` 里**第一个 `times == 0` 的 unit 的下标**。
  （不要简单 +2——这样中途插队、跳过、重建都不会漏考点。）
- 每章的 `chapters_last[chapter] = today`；
- `last_day = today`、`day = this_day`（`this_day` = 出题前的 `day + 1`，卷子上的 Day 就用它）；
- 写 `pending = {"date": today, "file": "daily/YYYY-MM-DD.md", "units": [...], "answers": {...}}`。

**5.3 重写 `progress.md`**（整份覆盖，不要追加）
直接跑：`& 'D:\cpp\training\outputs\jg-quiz\tools\progress.ps1'`（它读 state + syllabus 生成看板）。
包含：总览（已考/总数、覆盖率、stage ≥ 3、连续出题天数）、分章表、最近 7 天、还没考过的考点。
⚠️ 这个 `.ps1` 必须存成 **UTF-8 with BOM**，否则 Windows PowerShell 5.1 会按 ANSI 读、中文全乱码。
如果改了脚本后报「意外的标记」，先把它转回 BOM 再跑：
`$p='...\progress.ps1'; $t=[IO.File]::ReadAllText($p,[Text.Encoding]::UTF8); [IO.File]::WriteAllText($p,$t,(New-Object Text.UTF8Encoding($true)))`

**5.4 没有 shell 时的兜底（很重要，2026-11-08 起）**

**现状（2026-11-08 晚起）**：这个会话的文件策略已改成 `danger-full-access`、审批策略 `never`，
`pwsh` 现在能直接跑，**不要再给它加 `sandbox_permissions`**（加了会被直接拒绝）。
但下面这套兜底仍然保留，防止以后策略被改回去：

`workspace-write` 模式下 `pwsh` 会直接报
`Windows ACL temp root must be outside the workspace: workspace=D:\cpp; temp=D:\cpp\temp`，
必须升级到 `danger-full-access` 才能跑；而**定时任务触发时没有人点「允许」**，升级会被拒。
所以：**只要 `pwsh` 失败一次，就不要重试，直接改用文件工具**：

- `state.json` 用 `write` 工具整体重写（照原结构，只改 §5.2 列的那几个字段）；
- `progress.md` 用 `write` 工具整体重写，格式照下面这个骨架（数字自己数）：

```markdown
# 计概每日一题 · 覆盖率看板

> 自动生成，别手改。更新于 **YYYY-MM-DD** · 已出到 **Day N**。

**总览**　考点 94 个 · 已考 **X**（Y%） · stage ≥ 3 **Z** · 今天到期 W 个

| 章 | 内容 | 考点数 | 考过 | 上次出题 |
| --- | --- | --- | --- | --- |
| 1 | 计算机全景 | 4 | n | 日期 |

## 最近出过的七天

| 日期 | 题数 | 涉及章 |

## 还没考过的考点
- **第 N 章**（k）：`title`、`title`
```

宁可 progress.md 写得糙，也不能因为 shell 失败就不更新状态——**状态是第二天出题的依据**。

## 6. 在聊天里怎么发

**只发题目，不发答案。** 结构：

1. 一行标题：`计概 Daily Quiz — Day 12 — 2026-11-18 (Wed)`；
2. `**Instructions.** Closed book, 12–15 minutes. ...`；
3. 题目 1–n（全英文）；
4. 结尾一句中文（不要用标题层级）：
   > 答完把答案按 `1. B 2. T 3. 39` 这样发我，我批改、讲错因，并按对错调下次复习间隔。
   > 答案我先不贴（存在 `daily\2026-11-18.md`），想直接对答案就说「给答案」。

**不要**在聊天里贴答案、`progress.md` 的表格、或「今天考了哪些章」的清单——这些会剧透或干扰作答。
字数控制在 700 字以内（纯题目本身）。

## 7. 批改模式

用户发来答案时：
1. 读 `state.json` 的 `pending`，找到 `daily\<date>.md` 和 `answers`；
2. 逐题判：**对 / 半对 / 错**（计算题看关键步骤，判断题看理由）；
3. 按结果改状态：
   - 对 → `stage += 1`，`next_due = today + interval[stage]`；
   - 半对 → `stage` 不变，`next_due = today + interval[stage]`；
   - 错 → `stage = max(0, stage - 1)`，`next_due = today + 1`；
   间隔表：`stage 0→1 天, 1→3, 2→7, 3→21, 4→45, 5→90`（`stage` 封顶 5）；
4. `history` 追加 `{"d": today, "r": "correct|half|wrong"}`，清空 `pending`；
5. 重算 `progress.md`；
6. 回复：总分（`5.5 / 7`）、逐题一句「对在哪 / 错在哪」、错题的**正确思路 2–3 句**、
   以及一句「这几题我挪到 X 月 X 日再考」。**不要**重出整套题。
7. 如果用户只对了一部分、或明显在猜，挑 1 道最该补的，用**变式**当场再问一道（不进正式卷）。
8. **错题一律记进 `weakpoints.md`**：日期、来源（每日小测 / 真实试卷）、题号、unit、他选的、正确、错因一句话。
   之后某次变式答对了，才把那一行标 `✅`——没打勾的错题，下一轮必须再出现。

## 8. 异常与边界

- **知识库页面缺失 / 对不上**：跳过该 unit，用 §2 的补齐规则换一个；在卷末 `Not tested today` 里记一句。
- **同一天被触发两次**：见 §0，直接说已经出过。
- **用户连续 3 天没回答案**：第 4 天出题时，A 类（到期复习）从 3 个提到 4 个，优先把没批改的补回来；
  在聊天里温和提一句「前 3 天的答案还没发我，先欠着」。
- **用户说「太简单 / 太难」**：只调**难度结构**（易:中:难），不动复习间隔；调完写进 `state.json` 的 `config`。
- **考试日期已知**：写进 `state.json` 的 `config.exam_date`；距考试 ≤ 14 天时自动进冲刺配比。
