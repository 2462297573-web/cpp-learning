# 题干英语（exam English）— 读题比背概念更容易丢分

> 2026-11-08 的教训：Day 3 的 Q8、Q10 两道题，概念都会，**卡在选项里的词和题干句式**上。
> 这份文件收「题干里反复出现、但课本正文不一定解释」的词和句式。每套卷子至少 2 题用新句式，答案里拆句。

## 1. 高频动词 / 名词

| 词 | 意思 | 出现场景 |
| --- | --- | --- |
| **dispatcher** | 调度器（把进程从 Ready 挑到 Running 的那个部件/动作叫 dispatch） | 进程状态 |
| **time slice expires** | 时间片用完 | RR |
| **preempt / preemptive** | 抢占（式） | 调度 |
| **calls exit** | 调用 exit（进程自己结束） | 进程状态 |
| **valid numeral** | 合法的数（符号串） | 进制 |
| **overflow** | 溢出 | 补码 |
| **required** | 被需要、必需 | 各种「A 需要、B 不需要」题 |
| **terminate** | 终止 | 进程 / 递归 |
| **resides in** | 位于、存放在 | 内存层次 |
| **is conceptually divided into** | 在概念上被划分为 | 文件 / 记录 |
| **exactly one of the following** | 下列恰好有一个 | 单选套路 |
| **without first reading X** | 不必先读 X | 直接访问 |

## 2. 三种最坑的句式（拆开看）

**① "Which of the following is required by A but not by B?"**
= 下列哪一个 **A 需要，但 B 不需要**？
拆法：先分别列 A 需要什么、B 需要什么，然后取**差集**。
例：direct access 需要「记录长度」，sequential access 不需要 → 答案就是记录长度。

**② "To which state does X return when Y happens?"**
= **当 Y 发生时，X 回到哪个状态**？
坑在 return：它默认 X 现在不在那个状态。Ready→Running 是「进入」，不是「回到」。

**③ "Which of the following is NOT ..." / "impossible"**
= 选**不符合**的那个。做法：把符合的先全部列出来，剩下的就是答案，别在四个选项里反复横跳。

## 3. 四个状态词的对照（最容易混）

| 英文 | 中文 | 一句话 |
| --- | --- | --- |
| Ready | 就绪 | 在等 CPU |
| Running | 运行 | 正在用 CPU |
| Waiting | 等待 | 在等事件（I/O） |
| Terminated | 终止 | 跑完了 |

## 4. 做题顺序建议（考场上）

1. 先圈出题干里的**疑问词**（which / how many / what is / required）；
2. 再圈出**否定词**（NOT、impossible、except）；
3. 选项里遇到不认识的词，先看它是不是**同一章的近义术语**（多半是干扰项）；
4. 实在读不懂，就用「这题考哪一章」反推——题干里的名词会告诉你章节。
