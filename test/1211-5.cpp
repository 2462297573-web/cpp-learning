#include <iostream>
#include <string>
#include <algorithm> // 用于移除空格

using namespace std;

int main() {
    string line;
    // 读取一整行，因为原题中可能有空格
    getline(cin, line);
    
    // 去除字符串中的所有空格，方便后续解析
    line.erase(remove(line.begin(), line.end(), ' '), line.end());
    
    int x = 0, y = 0, z = 0; // 初始值都为0
    int pos = 0; // 用于切分字符串的位置
    
    // 只要还能找到分号，就说明还有语句
    while ((pos = line.find(';')) != string::npos) {
        string statement = line.substr(0, pos); // 截取出当前的赋值语句，如 "x:=3"
        line.erase(0, pos + 1); // 把已经处理过的语句从原字符串中删掉
        
        if (statement.empty()) continue; // 防止连续的 ;; 导致越界
        
        char leftVar = statement[0]; // 左边的变量名，如 'x'
        char rightVar = statement[3]; // 右边的值或变量名，如 '3' 或 'y'
        
        int val = 0;
        // 如果右边是数字，转换为整数
        if (rightVar >= '0' && rightVar <= '9') {
            val = rightVar - '0';
        } 
        // 如果右边是变量，取出该变量当前的值
        else if (rightVar == 'x') {
            val = x;
        } else if (rightVar == 'y') {
            val = y;
        } else if (rightVar == 'z') {
            val = z;
        }
        
        // 根据左边的变量名，将值赋给对应的变量
        if (leftVar == 'x') {
            x = val;
        } else if (leftVar == 'y') {
            y = val;
        } else if (leftVar == 'z') {
            z = val;
        }
    }
    
    // 最后一句话可能没有分号，单独处理一下
    if (!line.empty()) {
        char leftVar = line[0];
        char rightVar = line[3];
        int val = 0;
        if (rightVar >= '0' && rightVar <= '9') val = rightVar - '0';
        else if (rightVar == 'x') val = x;
        else if (rightVar == 'y') val = y;
        else if (rightVar == 'z') val = z;
        
        if (leftVar == 'x') x = val;
        else if (leftVar == 'y') y = val;
        else if (leftVar == 'z') z = val;
    }
    
    // 按题目要求的格式输出
    cout << x << " " << y << " " << z << endl;
    
    return 0;
}