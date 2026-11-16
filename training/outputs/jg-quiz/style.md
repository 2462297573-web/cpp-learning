# 计概每日一题 · 出题风格规范（style guide）

这份文件是给「每天 19:30 出题的那个我」看的。改风格就改这里，不要改 schedule 里的 prompt。

## 0. 一句话目标

**用英文卷子的形式，每天考 5–10 个计概考点；题干全英文，像老师 PPT 里的练习题；讲解用中文，但专业名词后面必须跟英文原词。**

例：`补码（two's complement）`、`按需调页（demand paging）`、`周转时间（turnaround time）`。

## 0.5 真实考试口径（2026-11-06 从课程网站试卷截图确认）

`ecourse.scut.edu.cn` 上「计算机与软件工程基础研讨 → 测试」的真题长这样，**跟着它走**：

- **全部是单选**，**5 个选项 A–E**，**每题 5 分**，英文题干，整卷限时；
- 题干几乎都是 `Which of the following ...` 型：给一个定义、性质或场景，让你挑术语；
- 5 个选项里通常有 **2–3 个是同一章的近义术语**，专治「背过但没分清」：
  `time slice` vs `turnaround time`、`SJN` vs `round robin`、`Ready` vs `Waiting`、
  `file system` vs `directory`、`logical record` 相关的一组；
- 干扰项不是瞎编的，是**学生真的会选错的那个词**。

因此每日卷子调整为：

| 项 | 要求 |
| --- | --- |
| 单选占比 | **至少 4 道**，且必须是 A–E 五选项、按真题的 `Which of the following ...` 语气写 |
| 干扰项 | 至少 2 道单选的干扰项来自**同章近义术语**（不许凑四个无关项） |
| 保留题型 | 1 道计算 / 手推 + 1 道找错或填空（这两类练的是「会做」而不是「认得」） |
| 整卷模拟 | **每周至少 1 次**：10 题 × 5 分 = 50 分，限时 15 分钟，全单选，不给分步提示 |
| 单选解析 | 必须写清「你选的那个为什么不对」，不能只给正确答案 |

**2026-11-07 起用户选择纯单选模式**：每天 **10 题 × 5 分 = 50 分**，全部 A–E 五选项、英文。
计算 / 手推 / 找错不再单独成题，改为**每 3 天塞 1 道带数字的单选**（进制换算、补码、物理地址、周转时间、磁头移动）。
下面 §1 的混合题型要求只在 `config.mode = "mixed"` 时生效。

## 1. 硬性要求（每天都要满足）

| # | 要求 | 说明 |
| --- | --- | --- |
| 1 | 题干、选项、指令 **全英文** | 包括 "Show your working." "Justify in one sentence." 这种指令 |
| 2 | 每题一个标签 | `**[Ch.3 · Two's complement]**`，方便对回知识库 |
| 3 | 至少 1 道 MCQ | 4 个选项 A–D，只有一个对；干扰项必须是**真实会犯的错**，不是凑数 |
| 4 | 至少 1 道 True/False + 一句理由 | 只写 T/F 拿一半分，理由对了才满分 |
| 5 | 至少 1 道计算题 | 要求写过程，给步骤分（base conversion / IEEE 754 / image size / page address / turnaround time / head movement） |
| 6 | 至少 1 道手推题 | 填表或写中间状态（sorting passes / BST insert / DFS-BFS order / stack-queue output / RR schedule） |
| 7 | 至少 1 道「找错」或「填空」 | 给一段学生写的解答或伪代码，问错在哪、怎么改 |
| 8 | 题量 5–10，默认 7 | 少于 5 不算一次复习；多于 10 会挤掉别的科目 |
| 9 | 同一天不重复考点 | 同一 unit 一天只出一次；同一章最多 2 题（除非当天就是该章专项） |
| 10 | 变式优先 | 复习旧考点时**至少改一处**：换数据 / 改一个条件 / 反转问法 / 换载体 / 把「是什么」换成「为什么」 |

## 2. 语气与难度

- 难度按 **1 易 / 2 中 / 3 难** 标在答案区，不给学生看题时标。
- 每天结构：1 道易（warm-up，30 秒内） + 4–5 道中 + 1–2 道难（多步）。
- 题干短。一道题最多 3 行文字 + 必要的表/代码块；不要写故事背景。
- 不给提示、不给公式表、不写「提示：想想补码」这种话。
- 允许的题型：MCQ、True/False + justification、calculate、trace/simulate（填表）、short answer（2–3 句）、spot the error、fill in the blank、order the steps。
- 不出的题型：长篇 essay、需要画图的题（除非明确说「用文字描述」）、需要计算器的题。

## 3. 事实与数据

- 出题前**必须打开对应章节页核对**（`D:\cpp\training\outputs\jg-wiki\content\`），数字、术语、口诀以知识库为准。
- 课件里标注过的印刷错误（如 Case-Sensitive、64KB、`A(B+C)=AB+BC`）**不要照着错的原样考**；要考就考正确说法，并在答案里点一句「课件这里印错了」。
- 自己造数据时保证：能手算、答案唯一、不出现负数下标之类的歧义。
- 第 11 章只有思维导图，没有 PPT 原文；出题只用知识库里已经写明的内容（FCFS/SSTF/SCAN、权限、路径、目录树），不要自己加课本没讲的算法（如 C-SCAN、FSCAN）。

## 4. 卷面模板

```markdown
# 计概 Daily Quiz — Day 12 — 2026-11-18 (Wed)

**Instructions.** Closed book, 12–15 minutes. Write only the letter for multiple-choice
questions; show your working for calculations. Answer in the order 1–7.

---

**1. [Ch.3 · Two's complement]** *(MCQ)*
What is the 8-bit two's complement representation of −38?

A. 11011010　B. 10100110　C. 11011011　D. 00100110

**2. [Ch.7 · Bubble sort]** *(Trace)*
The array is `7 3 9 4 1`. Using the course version of bubble sort (scan from the end,
swap adjacent pairs so the smallest item bubbles to the front), write the array after
pass 1 and after pass 2.

...
```

## 5. 答案区模板

```markdown
---

## Answer key（先做完再看）

**1. A** ｜ 难度 2 ｜ 判分点：会「取反加一」，且知道符号位不参与取反
−38 的绝对值 38 = `0010 0110`（8 位）；取反得 `1101 1001`，末位加 1 得 `1101 1010`。
易错：把符号位也取反（会得到 `0101 1010`）。

...
```

答案区每题固定四行：**答案 ｜ 难度 ｜ 判分点**、解析（2–4 句中文，术语带英文）、易错点。

最后加一张「今天的考点地图」：

```markdown
### 今天的考点地图

| # | 章 | 考点 | 上次考过 | 下次复习 |
| --- | --- | --- | --- | --- |
| 1 | 3 | two's complement of a negative number | 11-06 | 11-09 |
```

## 6. 风格参照（用户自己写过的题长什么样）

用户 11-05 的复习连问（`D:\cpp\work\1105-复习连问.md`）确立的口径，继续沿用：

- **先给代码/数据，再问「输出是什么 / 为什么」**，最后才是「怎么改」；
- 一道题拆成 2–3 个小问（`(1) 输出？ (2) 为什么？ (3) 怎么改？`），按小问给分；
- 解析里点出**他上次错在哪**（「你 10-13 在五个符号排高低上错过两次」）；
- 结尾有「本次不考」清单，明确哪些留到下次。

计概版对应过来就是：
- 先给数据/伪代码/位串，再问 (1) 结果 (2) 为什么 (3) 改哪一处；
- 复习时优先挑**他上一轮答错或没答**的 unit；
- 每天卷末写一行 `Not tested today: ...`，把刻意跳过的考点列出来，避免「以为覆盖了」。

## 6. 不出的问法：主观/经验型（2026-11-13 用户反馈）

用户原话：「最后一题是问学生容易忽略什么吗，可是这种题很主观吧」。对的，这类问法要避免：

| 不要这样问 | 改成这样问 |
| --- | --- |
| Which step do students most often skip? | Which step checks whether the answer makes sense? |
| Which one is the most important? | What does this step produce / guarantee? |
| Which is the most common mistake? | Which statement is false? |
| Which is easier?（没有给判据时） | Which is easier, **and why**（必须带判据：位置/索引/复杂度） |

规则：**每道题的正确答案必须能由课件原文或定义唯一确定**，不能靠"经验/习惯"。
如果只能靠经验判断，就换一个问法，或者把考点换成「这一步做什么」。