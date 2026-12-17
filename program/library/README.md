# 图书管理系统

这是给图书馆工作人员以及读者使用的图书管理系统，用于整理图书信息，借阅信息，以及借书还书。

## 功能
1. 添加图书
2. 显示所有图书
3. 查询书籍
4. 借阅图书
5. 归还图书
6. 查询借阅记录
7. 退出系统

## 如何编译
```powershell
g++ -std=c++17 main.cpp Book.cpp Library.cpp -o LibrarySystem.exe
```
## 如何运行
```powershell
.\LibrarySystem.exe
```
## 如何使用
```powershell
PS D:\cpp\program\library> .\LibrarySystem.exe
欢迎来到图书管理系统
输入数字选择功能
1.添加图书
2.显示所有图书
3.查询书籍
4.借阅图书
5.归还图书
6.查询借阅记录
7.退出系统
2
ID: A Title: A Total: 3 Available: 2
1.添加图书
2.显示所有图书
3.查询书籍
4.借阅图书
5.归还图书
6.查询借阅记录
7.退出系统
6
查询借阅记录
请输入用户ID：xiaoming
Book ID: A Borrowed At: 2026-12-16 Due At: 2027-01-15 Returned: No
1.添加图书
2.显示所有图书
3.查询书籍
4.借阅图书
5.归还图书
6.查询借阅记录
7.退出系统
4
请输入用户ID: xiaoliu
请输入要借阅的图书ID: A
借阅成功
你借到了《A》
剩余可借: 1
1.添加图书
2.显示所有图书
3.查询书籍
4.借阅图书
5.归还图书
6.查询借阅记录
7.退出系统
7
退出系统
```

## 数据文件
books.txt:  id|title|total|available
loans.txt:  bookId|readerName|borrowAt|dueAt|returned

## 目录结构

```
library/
  Book.h        接口声明
  Library.h
  Book.cpp      实现
  Library.cpp
  main.cpp         程序入口
  test/            测试入口
  README.md           本文件
  books.txt  数据文件
  loans.txt
```
## 如何跑测试
```powershell
g++ -std=c++17 test\test.cpp Library.cpp Book.cpp -o tests.exe
.\tests.exe
```

## 已知限制
1. 同名读者没有进行区分，目前没有账号系统
2. 书名不能有“|”,不然会破坏文件格式
3. 目前没有逾期提醒，虽然设置了应还时间但没有用于判断
4. 没有设置检查重复的借阅记录。
