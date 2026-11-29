#include "Student.h" // 老板需要看说明书
#include <limits>    // numeric_limits 在这里（教学补充）

int main() {
     // 核心改变：使用字典
    unordered_map<string, Student> students; 
    loadFromFile(students);  
     cout<<"数据已从文件加载"<<endl;
    cout<<"欢迎来到学生管理系统！"<<endl;
    

    // ... 这里的菜单和之前完全一样 ...
    // 需要注意 case 1 添加学生时的改动：
    while(true){
        cout << "1. 添加学生信息" << endl;
        cout << "2. 查看一位学生的信息" << endl;
        cout << "3. 删除一位学生信息" << endl;
        cout << "4. 查看所有学生信息" << endl;
        cout << "5. 按成绩排序" << endl;
        cout << "6. 查看学生是否及格" << endl;
        cout << "7. 查询班级平均分" << endl;
        cout << "8. 查询班级及格率" << endl;
        cout << "9. 退出系统" << endl;
        cout << "请输入你的选择：" << endl;
        // ... 打印菜单 ...
        int choice;
        cin >> choice;
        if (cin.fail()) {              
            cin.clear();               
            cin.ignore(10000, '\n');   
            cout << "请输入数字！" << endl;
            continue;
        }
        switch(choice) {
            case 1: {
                string name;
                int age;
                double score;
               cin.ignore(numeric_limits<streamsize>::max(), '\n');   // 先清残留
               getline(cin, name);                                    // 再读整行
                
                // 【新增逻辑】如果字典里已经有这个名字，不允许重复添加
                if (students.find(name) != students.end()) {
                    cout << "该学生已存在！" << endl;
                    break;
                }
                
                cout << "请输入学生年龄："; cin >> age;
                cout << "请输入学生分数："; cin >> score;
                
                // 直接把对象放进字典
                students[name] = Student(name, age, score);
                cout << "添加成功！" << endl;
                saveToFile(students); 
                break;
            }
            case 2: findInfo(students); break;
            case 3: deleteInfo(students); saveToFile(students); break;
            case 4: printAllStudents(students); break;
            case 5: sortByScore(students); break;
            case 6: checkPass(students); break;
            case 7: calculateAverageScore(students); break;
            case 8: calculatePassRate(students); break;
            case 9: {
                saveToFile(students);  
                cout<<"退出系统"<<endl;
                return 0;
            }
            default: cout << "无效的选择，请重新输入。" << endl;
        }
    }
    return 0;
}