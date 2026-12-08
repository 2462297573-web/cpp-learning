#include "Student.h" // 包含自己的说明书
#include <fstream>
#include <algorithm>

// 构造函数的实现
Student::Student(string n, int a, double s) {
    name = n;
    age = a;
    score = s;
}

// Getter 函数的实现
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
double Student::getScore() const { return score; }

void Student::printInfo() const {
    cout << "姓名: " << name << ", 年龄: " << age << ", 分数: " << score << endl;
}

// 下面是独立函数的实现（不需要加 Student::）
void saveToFile(const unordered_map<string, Student>& students,const string& path) {
    ofstream out(path);
    if (!out) return;
    for (const auto& pair : students) {
        out << pair.second.getName() << " " << pair.second.getAge() << " " << pair.second.getScore() << endl;
    }
}

void loadFromFile(unordered_map<string, Student>& students,const string& path) {
    ifstream in(path);
    if (!in) return;
    string name; int age; double score;
    while (in >> name >> age >> score) {
        students[name] = Student(name, age, score);
    }
}



// 查找（极速版）
void findInfo(const unordered_map<string, Student>& students) {
    cout << "请输入要查看的学生姓名：";
    string name;
    cin >> name;
    
    // 直接去字典里找
    auto it = students.find(name);
    if (it != students.end()) {
        it->second.printInfo();
        cout << "学生信息已显示。" << endl;
    } else {
        cout << "未找到该学生信息。" << endl;
    }
}

// 删除（极速版）
void deleteInfo(unordered_map<string, Student>& students) {
    cout << "请输入要删除的学生姓名：";
    string name;
    cin >> name;
    
    // erase 会返回删除了几个，删了 1 个说明找到了
    if (students.erase(name) > 0) {
        cout << "学生信息已删除。" << endl;
    } else {
        cout << "未找到该学生信息。" << endl;
    }
}

// 打印全部
void printAllStudents(const unordered_map<string, Student>& students) {
    if (students.empty()) {
        cout << "没有学生信息。" << endl;
    } else {
        cout << "所有学生信息如下：" << endl;
        for (const auto& pair : students) {
            pair.second.printInfo();
        }
    }
}

// 按成绩排序（字典不能直接排，得中转一下）
void sortByScore(const unordered_map<string, Student>& students) {
    if (students.empty()) {
        cout << "没有学生信息" << endl;
        return;
    }
    
    // 1. 把字典里的学生倒进一个临时 vector 里
    vector<Student> tempVec;
    for (const auto& pair : students) {
        tempVec.push_back(pair.second);
    }
    
    // 2. 用之前的 Lambda 表达式排序
    sort(tempVec.begin(), tempVec.end(), [](const Student& a, const Student& b) {
        return a.getScore() > b.getScore(); 
    });
    
    // 3. 打印
    cout << "按成绩排序后的学生信息如下：" << endl;
    for (const auto& student : tempVec) {
        student.printInfo();
    }    
}

void checkPass(const unordered_map<string, Student>& students) {
    cout << "请输入要查看的学生姓名：";
    string name;
    cin >> name;
    
    auto it = students.find(name);
    if (it != students.end()) {
        it->second.printInfo();
        if (it->second.getScore() >= 60) {
            cout << name << " 及格了！" << endl;
        } else {
            cout << name << " 挂科了..." << endl;
        }
    } else {
        cout << "未找到该学生信息。" << endl;
    }
}

void calculateAverageScore(const unordered_map<string, Student>& students) {
    if (students.empty()) {
        cout << "没有学生信息，无法计算平均分。" << endl;
        return;
    }
    double totalScore = 0;
    for (const auto& pair : students) {
        totalScore += pair.second.getScore();
    }
    double averageScore = totalScore / students.size();
    cout << "（共 " << students.size() << " 人）" << endl;
    cout << "班级平均分为: " << averageScore << endl;
}

void calculatePassRate(const unordered_map<string, Student>& students) {
    if (students.empty()) {
        cout << "没有学生信息，无法计算及格率。" << endl;
        return;
    }
    int passCount = 0;
    int totalCount = students.size();
    for (const auto& pair : students) {
        if (pair.second.getScore() >= 60) {
            passCount++;
        }
    }
    double passRate = static_cast<double>(passCount) / totalCount * 100;
    cout << "班级及格率为: " << passRate << "%" << endl;
}