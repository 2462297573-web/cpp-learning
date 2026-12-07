# 学生管理系统

教师用来管理班级学生信息（增删查 + 成绩统计）的命令行工具。

## 功能

1. 添加学生信息
2. 查看一位学生的信息
3. 删除一位学生信息
4. 查看所有学生信息
5. 按成绩排序
6. 查看学生是否及格
7. 查询班级平均分
8. 查询班级及格率
9. 退出系统

## 如何编译

```powershell
g++ -std=c++17 main.cpp Student.cpp -o app.exe
```

## 如何使用

```powershell
.\app.exe
```

## 运行示例（尝试添加一个已经存在的学生）
```powershell
数据已从文件加载
欢迎来到学生管理系统！
1. 添加学生信息
2. 查看一位学生的信息
3. 删除一位学生信息
4. 查看所有学生信息
5. 按成绩排序
6. 查看学生是否及格
7. 查询班级平均分
8. 查询班级及格率
9. 退出系统
请输入你的选择：
1
李四
该学生已存在！
```
## 数据文件

`StudentAccount.txt` 的格式：每行 `姓名 年龄 分数`，例如：

```
张三 20 88.5
```

## 目录结构

```
classStudent/
  Student.h        接口声明
  Student.cpp      实现
  main.cpp         程序入口
  test/            测试
  README.md           本文件
  StudentAccount.txt  数据文件
```

## 如何跑测试

```powershell
g++ -std=c++17 test\test_student.cpp Student.cpp -o tests.exe
.\tests.exe
```

## 已知限制 / 下一步

1. 名字不可以存在空格
2. 无法按学号查询
3. 信息存储路径是固定的
