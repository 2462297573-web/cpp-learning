<!-- 错题本：来源是真实试卷（ecourse.scut.edu.cn「测试」）和每日小测 -->
# 计概错题本

> 每次批改把错题记一行；`RUNNER.md` §2-A 会优先复习这里还「没过」的题。
> 「过」的标准：换一个问法再考一次，答对，才把这一行标 ✅。

## 2026-11-06 · 课程网站「测试」（计算机与软件工程基础研讨）

| # | 题（缩写） | unit | 你选的 | 正确 | 错因 |
| --- | --- | --- | --- | --- | --- |
| 25 | running 进程被 OS 打断后回到哪个状态 | `ch10-process-states` | C Waiting | **A Ready** | 把「被抢占」和「等 I/O」混了；Waiting 只有主动等事件才会进 |
| 33 | 评价调度算法的度量 | `ch10-scheduling-policy` | 未答 | **E Turnaround time** | 周转时间（turnaround time）是度量，SJN/FCFS/RR 是算法 |
| 36 | RR 里每个进程拿到的那段时间叫什么 | `ch10-scheduling-policy` | E Turnaround time | **C Time slice** | 时间片（time slice / quantum）≠ 周转时间（turnaround time） |
| 37 | 给一小段时间、到点强制等待下一个轮次 | `ch10-scheduling-policy` | A Shortest-job-next | **D Round robin** | SJN 是非抢占；「到点打断」只有 RR 干得出来 |
| 42 | OS 提供的、管理外存的逻辑视图 | `ch11-three-definitions` | 未答 | **C File system** | 文件系统才是逻辑视图；目录只是文件的分组 |
| 44 | 哪个在概念上被划分成 logical records | `ch11-access-modes` | E Directory | **B Direct access file**（按课件口径推断） | 逻辑记录号（logical record number）是直接访问的定位依据；目录不是记录序列 |

**这一批的共同病根**：第 10 章三个调度术语（time slice / turnaround / preemptive）和五个进程状态是「背过但没串起来」；
第 11 章是「概念名词互相当同义词用」。→ 11-07 的小测会先用变式把这 4 个 unit 各考一遍。

### 状态

- [ ] 25 `ch10-process-states` 变式复考通过（11-07 又错，见下）
- [x] 33/36/37 `ch10-scheduling-policy` 变式复考通过（11-07 Q8 答对：time slice vs turnaround、RR 抢占）
- [ ] 42 `ch11-three-definitions` 变式复考通过（11-07 又错，见下）
- [ ] 44 `ch11-access-modes` 变式复考通过（11-07 又错，见下）

## 2026-11-07 · Daily Quiz Day 2（纯单选，15/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 错因 |
| --- | --- | --- | --- | --- | --- |
| 3 | 1988₁₀ → 十六进制（已给 3704₈） | `ch2-decimal-to-base` | A C74 | **D 7C4** | 余数次序读串了；C74 = 3188，差在最高两位互换 |
| 4 | `G1A4` 最小合法进制 | `ch2-legal-digits` | B 16 | **E 17** | 把「G 的值 16」当成基数；规则是每位必须 < 基数 |
| 5 | −54 的 8 位补码 | `ch3-twos-complement` | A 10110110 | **D 11001010** | 算到**原码**就停了：1011 0110 正是 −54 的原码，补码还要再「取反加一」得 1100 1010 |
| 6 | 127+3 的补码加法与溢出 | `ch3-twos-add` | 不会 | **B** | 不会用「两正得负 = 溢出」判断 |
| 7 | 五状态里哪条转换不可能 | `ch10-process-states` | B Ready→Running | **E Waiting→Running** | 不熟转换表；Ready→Running 就是 dispatch，合法 |
| 9 | file 的定义 | `ch11-three-definitions` | A 内存区 | **E 命名 + 相关数据集合** | 把「进程的内存映像」当成文件 |
| 10 | 定长记录直接读第 400 条要知道什么 | `ch11-access-modes` | E 块大小 | **B 记录长度 + 起点** | 块大小（block size）是磁盘层，不是逻辑记录定位 |

**这批的新病根**（和 11-06 不同）：
1. **第 11 章两个定义还空着**（file / 直接访问公式）—— 两轮 0/4，是最该先补的；
2. **进制题会算不会验** —— 三道进制题错两道，都是能算出数字但次序/规则错，说明缺「回头验算」这一步；
3. **第 10 章只差转换表** —— 调度术语已经过了（Q8 对），只剩五状态那张表。

### 状态

- [ ] 3 `ch2-decimal-to-base` 变式通过（11-08 又错：500→1E4）
- [ ] 4 `ch2-legal-digits` 变式通过（11-08 又错：2B7C 答 14）
- [ ] 5 `ch3-twos-complement` 变式通过（11-08 翻书才对）
- [x] 6 `ch3-twos-add` 变式通过（11-08 Q7 自己推出溢出，✅）
- [ ] 7 `ch10-process-states` 变式通过（11-08 又错，且是读不懂选项）
- [x] 9 `ch11-three-definitions` 变式通过（11-08 Q9 答对 directory，✅）
- [ ] 10 `ch11-access-modes` 变式通过（11-08 又错，也是读不懂题干）

## 2026-11-08 · Daily Quiz Day 3（纯单选，22.5/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 错因 |
| --- | --- | --- | --- | --- | --- |
| 2 | 第二代内存是什么 | `ch1-hardware-generations` | A 电子管 | **E 磁芯 magnetic cores** | 电子管是第一代；磁鼓→磁芯是第二代的标志 |
| 4 | 500₁₀ → 十六进制 | `ch2-decimal-to-base` | A 1E4 | **D 1F4** | **根因：把 A 记成 11**，整张字母表后移一位 → 余数 15 被写成 E（应为 F）；再验算 1×256+15×16+4=500 |
| 5 | `2B7C` 最小合法进制 | `ch2-legal-digits` | C 14 | **B 13** | 同一根因：若 C=13 则基数 ≥14；实际 C=**12** → 13 |
| 6 | −100 的 8 位补码 | `ch3-twos-complement` | D（翻书） | **D** | 规则记对了（反码=除符号位取反），**漏了补码=反码+1**；不计为「记住」 |
| 7 | 哪个加法溢出 | `ch3-twos-add` | E ✓ | **E** | 用范围 −128~127 判出来了，方法对 |
| 8 | Waiting → Ready 由什么触发 | `ch10-process-states` | B 猜 | **C I/O 完成** | 选项读不懂：dispatcher / time slice expires |
| 9 | directory 是什么 | `ch11-three-definitions` | A ✓ | **A** | 知道 directory = 目录，✅ |
| 10 | 直接访问比顺序访问多需要什么 | `ch11-access-modes` | E 磁盘转速 | **B 记录长度** | 题干句式没读懂：required by A but not by B |

**这批最大的发现：卡点从「概念」变成「英文题干」。**
Q8、Q10 都不是不会，是**选项里的词不认识 / 句式没拆开**（dispatcher、time slice expires、
required by A but not by B）。这比概念错更危险——考场上会做的题也会被读废。
→ 已新建 `exam-english.md` 收题干高频词；以后每套卷至少 2 题用「新句式」，并在答案里拆句。

### 状态

- [ ] 2 `ch1-hardware-generations` 变式通过
- [ ] 4 `ch2-decimal-to-base` 变式通过
- [ ] 5 `ch2-legal-digits` 变式通过
- [ ] 6 `ch3-twos-complement` 变式通过（需**不翻书**）
- [ ] 8 `ch10-process-states` 变式通过（需**读懂选项**）
- [ ] 10 `ch11-access-modes` 变式通过（需**读懂题干**）

## 2026-11-09 · Daily Quiz Day 4（纯单选，25/50）

> 第一次批改把答案序列错位了（把 Q1 的「DE」当成了答案），这里是重判后的正确版本。

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | 代际与主元件配对 | `ch1-hardware-generations` | 未选（觉得 D、E 都错） | **C 第三代=集成电路** | 空；**判断对了但没落到「剩下的选项」上** |
| 2 | 700₁₀ → 十六进制 | `ch2-decimal-to-base` | D 2BC | **D** | ✅ A=10、B=11 都对上了 |
| 3 | `9F2` 最小合法进制 | `ch2-legal-digits` | C 16 | **C** | ✅ 基数 = 最大数字 + 1，用对了 |
| 4 | −27 的 8 位补码 | `ch3-twos-complement` | A 11100101 | **A** | ✅ 取反 + 加一，流程走完了 |
| 5 | Running 发起磁盘读 | `ch10-process-states` | E Waiting | **E** | ✅ 进 Waiting 的条件对了 |
| 6 | 哪种访问方式**更容易实现** | `ch11-access-modes` | A | **D 顺序访问** | ✗ 不认识 **implement = 实现** |
| 7 | 321₅ = ? | `ch2-positional-notation` | B 86 | **B** | ✅ 按权展开 |
| 8 | 10110101₂ → 8/16 进制 | `ch2-grouping` | B (A5) | **C (B5)** | ✗ 八进制对（265）；十六进制 `1011`=11=**B**，写成 A |
| 9 | 全 0 才输出 1 的门 | `ch4-gates` | B NAND | **A NOR** | ✗ 新内容；NAND 是「全 1 出 0」 |
| 10 | 半加器由哪两个门组成 | `ch4-adders` | A | **E XOR + AND** | ✗ 新内容；XOR 算和 + AND 算进位 |

**结论变了：补码、进制、状态这三个「机械流程」今天都走对了**，昨天的诊断（停在原码 / 记错字母 / 最大数字当基数）**已经修好**。
今天真正剩的只有 4 处：
1. **Q1 排除法没落地**（知道两个错，却没回到剩下的三个里选）；
2. **Q6 单词** `implement` = 实现；
3. **Q8 分组后 1011 没读成 11/B**（八进制那半边是对的，说明是十六进制那一步的临门一脚）；
4. **Q9/Q10 第 4 章全新**，属正常，明天用真值表 + 半加器各再考一次。

### 状态（11-09）

- [ ] 1 `ch1-hardware-generations`（排除法要用到底）
- [x] 2 `ch2-decimal-to-base` ✅（下次 11-12）
- [x] 3 `ch2-legal-digits` ✅（下次 11-12）
- [x] 4 `ch3-twos-complement` ✅（下次 11-12，这是它第一次真正答对）
- [x] 5 `ch10-process-states` ✅（下次 11-12）
- [ ] 6 `ch11-access-modes`（implement = 实现）
- [x] 7 `ch2-positional-notation` ✅（下次 11-12）
- [ ] 8 `ch2-grouping`（1011 → B）
- [ ] 9 `ch4-gates`（新）
- [ ] 10 `ch4-adders`（新）

## 2026-11-10 · Daily Quiz Day 5（纯单选，35/50 — 目前最好的一次）

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | 个人电脑出现在第几代 | `ch1-hardware-generations` | E 第四代之后 | **C 第四代** | 第四代（LSI）**就是**个人电脑那一代；「之后」才是并行+网络 |
| 2 | 哪种访问方式更容易实现 | `ch11-access-modes` | D | **D** | ✅ implement = 实现，这次读懂了 |
| 3 | 11101101₂ → 十六进制 | `ch2-grouping` | A DE | **B ED** | 分组对（1110/1101），但两组**写反了**：1110=E、1101=D → ED |
| 4 | 哪种门「不同才 1」 | `ch4-gates` | A XOR | **A** | ✅ 真值表默写起作用了 |
| 5 | 半加器谁产生进位 | `ch4-adders` | E AND | **E** | ✅ 从真值表自己推出来的 |
| 6 | 32 位 int 的范围 | `ch2-bit-byte-word` | C | **C** | ✅ |
| 7 | digitize 是什么 | `ch3-bit-pattern` | D | **D** | ✅ |
| 8 | 哪个不是冯·诺依曼的部件 | `ch5-vonneumann` | A ALU | **E Compiler** | ALU **是**四大部件之一；编译器是软件 |
| 9 | 10 bit 能表示多少值 | `ch3-bit-capacity` | A 1024 | **A** | ✅ 2¹⁰ |
| 10 | 哪个调度算法是抢占式 | `ch10-scheduling-policy` | B RR | **B** | ✅ 第二次答对，间隔升到 7 天 |

**成绩曲线**：22.5 → 25 → 35（不同卷子，但趋势清楚）。
**这次只剩三处**：
1. Q1 代际的时间线（第四代 = 个人电脑，之后才是并行+网络）；
2. Q3 分组后**抄写顺序**（不是理解问题，是誊写时把两组对调了）；
3. Q8 冯·诺依曼四件套（ALU/控制单元/主存/IO，编译器不在里面）。

### 状态（11-10）

- [ ] 1 `ch1-hardware-generations`（第四代 = PC）
- [x] 2 `ch11-access-modes` ✅（11-13）
- [ ] 3 `ch2-grouping`（分组后别对调）
- [x] 4 `ch4-gates` ✅（11-13）
- [x] 5 `ch4-adders` ✅（11-13）
- [x] 6 `ch2-bit-byte-word` ✅（11-13）
- [x] 7 `ch3-bit-pattern` ✅（11-13）
- [ ] 8 `ch5-vonneumann`（四件套）
- [x] 9 `ch3-bit-capacity` ✅（11-13）
- [x] 10 `ch10-scheduling-policy` ✅（11-17，stage 2）

## 2026-11-11 · Daily Quiz Day 6（纯单选，25/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | 磁鼓是哪一代的内存 | `ch1-hardware-generations` | A 第二代 | **C 第一代** | 第 4 次错；鼓(1)→芯(2)→半导体(3) |
| 2 | 为什么不懂引擎也能开车 | `ch1-abstraction` | D | **D** | ✅ 抽象 = 只留接口 |
| 3 | 16 位串转十六进制 | `ch2-grouping` | E B6C3 | **A B6D3** | `1101`=13=**D**，看成 12=C |
| 4 | 0.1101₂ = ? | `ch2-fraction-to-base` | D 0.8125 | **D** | ✅ |
| 5 | 补码 −128 + (−1) 溢出 | `ch3-twos-add` | B | **B** | ✅ 两负得正 |
| 6 | 压缩比 | `ch3-compression-ratio` | B 4.0 | **A 0.25** | 用了原始÷压缩；定义是**压缩后÷原始** |
| 7 | 单精度指数/尾数各几位 | `ch3-ieee754-layout` | 空（读不懂） | **E 8 / 23** | 不认识 exponent（指数）、mantissa（尾数） |
| 8 | 存储程序概念 | `ch5-vonneumann` | E 只有数据在内存 | **B 指令和数据都存主存** | 说反了；E 正是"非存储程序"的老架构 |
| 9 | 取指—执行四步 | `ch5-fetch-execute` | A | **A** | ✅ 取指→译码→取数→执行 |
| 10 | 命名 + 相关数据集合 | `ch11-three-definitions` | C 文件 | **C** | ✅ 升到 stage 2 |

**这轮三个病根**：
1. **第 1 章代际 4 次没对** → 换题型：明天用「下面哪条陈述是错的」一次考全部四代，而不是单点配对。
2. **十六进制字母仍在相邻值上错**（1101 看成 12=C）→ 分组写出来以后，**逐个二进制位加一遍**（8+4+1=13），别凭字形。
3. **新的英语缺口**：`exponent` 指数、`mantissa` 尾数、`compressed size ÷ original size`。已收进 exam-english。

### 状态（11-11）

- [ ] 1 `ch1-hardware-generations`（改成「找错陈述」型）
- [x] 2 `ch1-abstraction` ✅（11-18）
- [ ] 3 `ch2-grouping`（逐位加，别凭字形）
- [x] 4 `ch2-fraction-to-base` ✅（11-18）
- [x] 5 `ch3-twos-add` ✅（11-18，stage 2）
- [ ] 6 `ch3-compression-ratio`（压缩后÷原始）
- [ ] 7 `ch3-ieee754-layout`（exponent/mantissa）
- [ ] 8 `ch5-vonneumann`（存储程序 = 指令也在内存）
- [x] 9 `ch5-fetch-execute` ✅（11-14）
- [x] 10 `ch11-three-definitions` ✅（11-18，stage 2）
## 2026-11-13 · Daily Quiz Day 8（纯单选，35/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | 代际–元件配对 | `ch1-hardware-generations` | A 第四代=LSI | **A** | ✅ **第 6 次终于过了**，换题型（找错/配对）起效 |
| 2 | 六层里最内层 | `ch1-six-layers` | A 应用层 | **C 信息层** | 从外到内：通信→应用→OS→编程→硬件→信息 |
| 3 | 16 位串转十六进制 | `ch2-grouping` | E F0AD | **E** | ✅ 中间的 0000 没漏 |
| 4 | 单精度指数偏移 | `ch3-ieee754-layout` | B 127 | **B** | ✅ 8→127 |
| 5 | 压缩比 4/18 | `ch3-compression-ratio` | C 0.222 | **C** | ✅ 压缩后÷原始 |
| 6 | 101 − 62 补码减法 | `ch3-twos-sub` | D 39 | **D** | ✅ 新内容一次过 |
| 7 | 清零低 3 位的掩码 | `ch4-masks` | D AND 00000111 | **B AND 11111000** | 掩码写反：清位要「低 3 位 = 0」 |
| 8 | 冯·诺依曼几个部件 | `ch5-vonneumann` | E 四个 | **E** | ✅ |
| 9 | Pep/9 的 PC 存什么 | `ch6-pep9` | A 正在执行的指令 | **B 下一条指令的地址** | PC 存地址，IR 才是当前指令 |
| 10 | Polya 最容易漏的一步 | `ch7-polya` | D Look back | **D** | ✅（但题目问法偏主观，见下） |

**用户对 Q10 的质疑是对的**：「学生最容易忽略哪步」属于经验判断，不是定义。
以后这类题改成可判定问法：**「哪一步是回头检查结果、改进解法？」→ Look back**。
已写进 `style.md` 的「不出主观问法」一节。

### 状态（11-13）

- [x] 1 `ch1-hardware-generations` ✅（11-16，六次之后）
- [ ] 2 `ch1-six-layers`（最内层 = 信息）
- [x] 3 `ch2-grouping` ✅（11-16）
- [x] 4 `ch3-ieee754-layout` ✅（11-16）
- [x] 5 `ch3-compression-ratio` ✅（11-16）
- [x] 6 `ch3-twos-sub` ✅（11-16）
- [ ] 7 `ch4-masks`（清位掩码写 0）
- [x] 8 `ch5-vonneumann` ✅（11-16）
- [ ] 9 `ch6-pep9`（PC vs IR）
- [x] 10 `ch7-polya` ✅（11-16）
## 2026-11-16 · Daily Quiz Day 10（纯单选，20/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | Applications 里面紧挨着谁 | `ch1-six-layers` | C OS | **C** | ✅ 六层顺序这次对了 |
| 2 | 16.0 的指数域 | `ch3-ieee754-encode` | 空（读不懂） | **D 10000011** | 没走「指数 + 127」这一步 |
| 3 | 翻转右 3 位 | `ch4-masks` | B AND 11111000 | **A XOR 00000111** | 把「清零」当成了「翻转」 |
| 4 | 机器语言为什么不可移植 | `ch6-machine-language` | E | **E** | ✅ |
| 5 | Pep/9 的 IR 存什么 | `ch6-pep9` | D 指令计数 | **B 当前指令的副本** | IR 不是计数器 |
| 6 | `1D8` 最小进制 | `ch2-legal-digits` | C 14 | **C** | ✅ 升 stage 2 |
| 7 | excess_127 表示指数 0 | `ch3-excess` | B 00000000 | **A 01111111** | 又是漏了 +127 |
| 8 | ASCII 7 位能表示多少字符 | `ch3-ascii` | C 256 | **B 128** | 7 位 → 2⁷=128；256 是 8 位 |
| 9 | 求解四阶段顺序 | `ch7-phases` | E 维护在实现前 | **D 实现→维护** | 最后两步写反 |
| 10 | ADT 的定义 | `ch8-adt` | C | **C** | ✅ |

**本轮主线：IEEE 754 的「+127」还没变成动作。** Q2 和 Q7 是同一个洞：
知道有 excess_127 这个词，但没有「指数域 = 真实指数 + 127」这个**计算步骤**。
明天起这两题会改成「先填真实指数，再填指数域」的两步题。

### 状态（11-16）

- [x] 1 `ch1-six-layers` ✅（11-19）
- [ ] 2 `ch3-ieee754-encode`（走 +127）
- [ ] 3 `ch4-masks`（清/置/翻三选一）
- [x] 4 `ch6-machine-language` ✅（11-19）
- [ ] 5 `ch6-pep9`（IR ≠ 计数器）
- [x] 6 `ch2-legal-digits` ✅（11-23，stage 2）
- [ ] 7 `ch3-excess`（0 + 127 = 127）
- [ ] 8 `ch3-ascii`（7 位=128）
- [ ] 9 `ch7-phases`（实现→维护）
- [x] 10 `ch8-adt` ✅（11-19）
## 补做 · 2026-11-15 的 Day 9（11-17 补交，35/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | Hardware 外面紧挨着谁 | `ch1-six-layers` | A 信息层 | **C 编程层** | 「由外到内」能背，但反向问就串 |
| 2 | Fortran/COBOL/Lisp 属第几代软件 | `ch1-software-generations` | B 第三代 | **E 第二代** | 高级语言 = 第二代；第三代是系统软件 |
| 3 | 2025 → 十六进制 | `ch2-decimal-to-base` | D 7E9 | **D** | ✅ 升 stage 2 |
| 4 | 2102₃ → 十进制 | `ch2-positional-notation` | A 65 | **A** | ✅ 升 stage 2 |
| 5 | 0.75 的指数域 | `ch3-ieee754-encode` | B 01111110 | **B** | ✅ 这次 +127 走对了（−1+127=126） |
| 6 | 置 1 右 3 位 | `ch4-masks` | D OR 00000111 | **D** | ✅ |
| 7 | 哪一步译码 | `ch5-fetch-execute` | B 猜 Decode | **B** | ✅（猜的，不计入升级） |
| 8 | 机器语言哪个不是特性 | `ch6-machine-language` | D 可移植 | **D** | ✅ |
| 9 | Pep/9 64KB = ? 字节 | `ch6-pep9` | 空（不会） | **E 65,536** | 64×1024 |
| 10 | New → Ready 由什么触发 | `ch10-process-states` | C admitted | **C** | ✅ |

**说明**：这套是 11-15 的卷子，补交时 Day 10 已经批过同一批考点，所以只有
`ch2-decimal-to-base`、`ch2-positional-notation`、`ch1-software-generations`、`ch5-fetch-execute`
这四个按本次答案更新了状态，其余沿用 Day 10 的判定。

**两个真问题**：
1. **六层「反向问」**（外面是谁 / 里面是谁）——正向背得出来，反向要重新数；
2. **软件五代**：高级语言是**第二代**，别和「第三代 = 系统软件」混。
## 2026-12-05 · Daily Quiz Day 14（按权重，35/50）

| # | 题（缩写） | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | 6.5 的指数域 | `ch3-ieee754-encode` | B 10000001 | **B** | ✅ 第一次真正做对（+127 走通了） |
| 2 | 100 − 37 补码 | `ch3-twos-sub` | A 63 | **A** | ✅ 升 stage 2（12-12） |
| 3 | 汉字占几字节 | `ch3-unicode-utf8` | D 4 | **C 3** | 4 字节是 U+10000 以上（emoji）；汉字在 0800–FFFF |
| 4 | FCFS 平均周转 | `ch10-turnaround-calc` | A 20 | **D 33.3** | 把「平均服务时间」当成了「平均周转」；周转要含等待 |
| 5 | 2566 的分页拆解 | `ch10-paging` | B ⟨2,518⟩ | **B** | ✅ |
| 6 | base/bounds 求物理地址 | `ch10-partitions` | B 1500 | **E 3500** | 用了「减 base」，应该是「加 base」 |
| 7 | 选择排序第一趟 | `ch7-selection-sort` | C | **C** | ✅ |
| 8 | 递归两个零件 | `ch7-recursion` | A | **A** | ✅ |
| 9 | 16 位串转十六进制 | `ch2-grouping` | D E58C | **D** | ✅ 升 stage 2（12-12） |
| 10 | 哪种访问要记录长度 | `ch11-access-modes` | B 直接访问 | **B** | ✅ 升 stage 2（12-12） |

**这批的问题**：
1. **周转时间**：把「服务时间」当成了「周转时间」——周转 = 完成时刻 − 到达时刻，含等待。
2. **分区地址**：公式记反了，`物理 = base + 逻辑`，不是减。
3. **UTF-8 字节档位**：4 字节只给 U+10000 以上。

### 状态（12-05）

- [x] 1 `ch3-ieee754-encode` ✅（12-08）
- [x] 2 `ch3-twos-sub` ✅（12-12，stage 2）
- [ ] 3 `ch3-unicode-utf8`（1/2/3/4 字节的档位）
- [ ] 4 `ch10-turnaround-calc`（周转含等待）
- [x] 5 `ch10-paging` ✅（12-08）
- [ ] 6 `ch10-partitions`（base + 逻辑）
- [x] 7 `ch7-selection-sort` ✅（12-08）
- [x] 8 `ch7-recursion` ✅（12-08）
- [x] 9 `ch2-grouping` ✅（12-12，stage 2）
- [x] 10 `ch11-access-modes` ✅（12-12，stage 2）
## 2026-12-05 · Day 14 加练（9/10，42.5/50）

| # | 题 | unit | 你选的 | 正确 | 结果 |
| --- | --- | --- | --- | --- | --- |
| 1 | emoji 占几字节 | `ch3-unicode-utf8` | D 4 | **D** | ✅ 档位记住了 |
| 2 | 高频单词换短符号 | `ch3-text-compression` | B | **B** | ✅ |
| 3 | 640×480×24bit 大小 | `ch3-image` | 不会 | **C 921,600** | 公式：像素×色深÷8 |
| 4 | SJN 平均周转 | `ch10-turnaround-calc` | A 8.67 | **A** | ✅ 但说「不知道 SJN 是什么」——概念要补 |
| 5 | 分区越界 | `ch10-partitions` | E | **E** | ✅ 记住「先 bounds 后 base」 |
| 6 | best fit 选哪块 | `ch10-fit` | D F | **D** | ✅ |
| 7 | 二分查找比较次数 | `ch7-binary-search` | B 20 | **B** | ✅ |
| 8 | splitVal 影响什么 | `ch7-quicksort` | C | **C** | ✅（当时不确定） |
| 9 | 算术右移 | `ch4-shift` | A（翻书） | **A** | 半对：补符号位，翻书不算记住 |
| 10 | 0.375 的二进制 | `ch2-fraction-to-base` | A 0.011 | **A** | ✅ 升 stage 3（12-26） |

**结论**：计算类已经稳了（周转、分页、分区、适配、二分、快排全对）。
剩下两个纯记忆点：**图像大小的 ÷8**、**算术右移补符号位**。
## 2026-12-06 · 课程网站第 17 章（安全）错题

| # | 题 | unit | 你选的 | 正确 | 错因 |
| --- | --- | --- | --- | --- | --- |
| 3 | 只有合适机制才能修改数据 | `ch17-cia` | B Confidentiality | **A Integrity** | 管"改"的是完整性；保密性管"看" |
| 7 | 伪装成善意程序的恶意软件 | `ch17-malware` | C 木马 ✓ | **C** | 对 |
| 8 | 把自身副本嵌入另一程序 | `ch17-malware` | D Logic bomb | **A Virus** | 病毒要宿主；逻辑炸弹是"条件触发" |
| 9 | 需要两把钥匙的加密 | `ch17-public-key` | C Transposition | **B Public-key** | 古典密码只有一把钥匙 |

→ 第 17 章此前**不在知识库**，已于 12-06 补页 `c17-map.md` 并加 8 个考点。
## 2026-12-10 · Day 16（30/50）

| # | 题 | unit | 你选的 | 正确 | 错因 |
| --- | --- | --- | --- | --- | --- |
| 3 | 超长输入覆盖内存 | `ch17-attack-types` | E Logic bomb | **A buffer overflow** | 逻辑炸弹是"条件触发"；溢出是"数据写坏内存" |
| 4 | 数字证书认证什么 | `ch17-digital-certificate` | B 文件无病毒 | **D 公钥属于某实体** | 证书 = 公钥的身份证，由 CA 签发 |
| 5 | bird watching 属于哪种歧义 | `ch13-ambiguity` | D 同音词 | **C 指代歧义** | 不是发音问题，是"谁在看"指向不明 |
| 10 | 发邮件的高层协议 | `ch15-email-protocols` | D TCP/IP | **E SMTP** | TCP/IP 是协议族；SMTP 才是应用层邮件协议 |

其余 6 题对：域名/TLD、调制解调器、图灵测试（弱等价）、SQL 四段式、Cookie 本质、离散事件模拟。