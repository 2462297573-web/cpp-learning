# Git 使用说明（给未来的自己）

> 写于 2026-11-08，当时刚学会 add / commit / push 三件套。
> 这份不是教程，是"下一步该按哪个键"的备忘。

## 一、心智模型：四个地方

```
① 工作区            ② 暂存区           ③ 本地仓库         ④ GitHub
D:\cpp\*.cpp  →   "准备提交的东西"  →   历史快照     →   远端
              add                commit            push
```

- **工作区**：你正在编辑的文件
- **暂存区**：已经挑好、准备打包进这次提交的改动
- **本地仓库**：`.git` 里存的所有历史版本（断网也能用）
- **GitHub**：远端副本，别人能看

## 二、日常五条命令

| 命令 | 做什么 | 什么时候用 |
| --- | --- | --- |
| `git status` | 看现在有什么没提交 | **随时按，最常用** |
| `git add -A` | 把所有改动放进暂存区 | 准备提交前 |
| `git commit -m "说明"` | 打包成一次快照 | 做完一件能说清的事 |
| `git push` | 上传到 GitHub | 提交后 |
| `git log --oneline` | 看历史 | 想知道"我干了什么"时 |

**完整的一次流程：**

```powershell
cd D:\cpp
git status                 # 看看有什么
git add -A                 # 全部加入暂存区
git commit -m "feat: 学生管理系统加了删除"
git push                   # 传到 GitHub
```

## 三、输出怎么读

| 看到这句话 | 意思 | 要不要处理 |
| --- | --- | --- |
| `nothing to commit, working tree clean` | 没有改动，或者已经提交过了 | 不用，这是好状态 |
| `Everything up-to-date` | 本地和远端一样，没有要推的 | 不用 |
| `xxxxx..yyyyy  main -> main` | **推送成功**，从旧版本到新版本 | 完成 |
| `Your branch is ahead of 'origin/main' by 1 commit` | 有提交还没 push | 去 `git push` |
| `error: unknown option: -A` | 命令打错了（这类参数属于 `git add`） | 改正重打 |
| `Updates were rejected` | 远端有你本地没有的提交 | 先 `git pull` 再 push |

**输出里的红字（`git status`）**：红色 = 还没 `add`，绿色 = 已 `add`、还没 `commit`。

## 四、GitHub 网页上在哪看

打开 https://github.com/2462297573-web/cpp-learning

| 想看什么 | 点哪里 |
| --- | --- |
| 最近的提交 | 文件名列表上方那行 **"xxx commits"** |
| 每次提交改了什么 | **commits** 页面 → 点某一条 → 红色删除 / 绿色新增 |
| 某个文件的历史 | 打开文件 → 右上角 **History** |
| 仓库现在的样子 | 首页的文件列表（对应你本地推上去的最新状态） |

## 五、提交说明怎么写

格式：`类型: 做了什么`

| 前缀 | 用在 |
| --- | --- |
| `feat` | 加新功能 |
| `fix` | 修 bug |
| `docs` | 文档 |
| `chore` | 杂事（整理、删文件） |
| `test` | 实验性代码 |

例：`fix: 修好 getline 与 cin.ignore 顺序问题`

**原则：一次提交只做一件事。** 攒一周再提交，就等于没有历史。

## 六、明天的练习

1. 改一句 `README.md`，走完 add → commit → push，去 GitHub 上找到那条提交
2. 故意打错一条命令（比如 `git -A`），看它报什么错
3. 用 `git status` 分别观察：改动未 add / 已 add 未 commit / 已 commit 三种状态下的颜色和文字
