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

- [ ] 3 `ch2-decimal-to-base` 变式通过
- [ ] 4 `ch2-legal-digits` 变式通过
- [ ] 5 `ch3-twos-complement` 变式通过
- [ ] 6 `ch3-twos-add` 变式通过
- [ ] 7 `ch10-process-states` 变式通过
- [ ] 9 `ch11-three-definitions` 变式通过
- [ ] 10 `ch11-access-modes` 变式通过
