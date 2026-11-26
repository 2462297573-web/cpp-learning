// 调试课 #3：三个运行期 bug（都能编译通过，跑起来才暴露）
// 任务：逐个定位并修好。不许先读代码猜测——用"跑一次看症状 + 断点看变量"。
#include <iostream>
#include <vector>
using namespace std;

// ① 求最大值
int maxOf(vector<int>& v) {
    if (v.empty()) return 0;
    int m = v[0];
    for (int i = 1; i < (int)v.size(); i++)
        if (v[i] > m) m = v[i];
    return m;
}

// ② 求 1 到 n-1 的和
int sumTo(int n) {
    int sum = 0;
    int i = 1;
    while (i < n) {
        sum += i;
        i++;
    }
    return sum;
}

// ③ 求平均值
int average(vector<int>& v) {
    int s = 0;
    for (int i = 0; i < (int)v.size(); i++)
        s += v[i];
    return s / (int)v.size();
}

int main() {
    vector<int> empty;

    cout << "A: " << maxOf(empty) << endl;

    cout << "B: " << sumTo(5) << endl;

    vector<int> v = {1, 2, 3, 4};
    cout << "C: " << average(v) << endl;

    return 0;
}
