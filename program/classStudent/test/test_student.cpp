#include "../Student.h"        // 被测代码的接口
#include <cassert>
#include <iostream>
#include <cstdio>      // remove() 在这里
using namespace std;

// 测试 1：构造 + getter
void test_student_fields() {
    Student s("张三", 20, 88.5);
    assert(s.getName() == "张三");            // name 对不对
    assert(s.getAge() == 20);            // age
    assert(s.getScore() == 88.5);            // score
    cout << "[PASS] Student 字段" << endl;
}

// 测试 2：存档 → 读档 往返
void test_save_load_roundtrip() {
    unordered_map<string, Student> m;
    m["张三"] = Student("张三", 20, 88.5);
    m["李四"] = Student("李四", 19, 92.0);
    saveToFile(m,"test_temp.txt");

    unordered_map<string, Student> m2;
    loadFromFile(m2,"test_temp.txt");
    assert(m2.size() == 2);            // 读回来几个？
    assert(m2["张三"].getAge() == 20);            // 张三的年龄
    assert(m2["李四"].getScore() == 92.0);            // 李四的分数
    cout << "[PASS] 存档往返" << endl;
}

// 测试 3：自己选一条（回归测试最有价值）
// 建议：空 map 存档后 load 回来还是空；或者 load 一个不存在的文件不崩
void test_load_missing_file() {
    remove("test_temp.txt");          // ← 自己把文件删掉（模拟"文件不存在"）
    unordered_map<string, Student> m;
    loadFromFile(m,"test_temp.txt");
    assert(m.empty());                     // 不崩、且是空的
    cout << "[PASS] 文件不存在时不崩" << endl;
}
int main() {
    test_student_fields();
    test_save_load_roundtrip();
    test_load_missing_file();
    cout << "全部通过" << endl;
}