#pragma once // 极其重要！防止头文件被重复包含（新手必背）
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

// 类的声明（只写函数名，不写里面的具体代码，结尾加个分号）
class Student {
private:
    string name;
    int age;
    double score;
public:
    string getName() const;
    int getAge() const;
    double getScore() const;
    Student() = default; // 告诉电脑：给我加一个默认的无参构造函数
    Student(string n, int a, double s);
    void printInfo() const;
};

// 独立函数的声明
void saveToFile(const unordered_map<string,Student>& students,const string& path="StudentAccount.txt");

void loadFromFile(unordered_map<string, Student>& students,const string& path="StudentAccount.txt");
void findInfo(const unordered_map<string, Student>& students);
void deleteInfo(unordered_map<string, Student>& students);
void printAllStudents(const unordered_map<string, Student>& students);
void sortByScore(const unordered_map<string, Student>& students);
void checkPass(const unordered_map<string, Student>& students);
void calculateAverageScore(const unordered_map<string, Student>& students);
void calculatePassRate(const unordered_map<string, Student>& students);