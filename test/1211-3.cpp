
#include <iostream>
using namespace std;

// 两个矩阵相乘的函数
// 使用一维数组模拟二维矩阵，避免使用二维数组参数
void matrixMultiply(int* A, int rowsA, int colsA, int* B, int colsB, int* Result) {
    for (int i = 0; i < rowsA; ++i) {
        for (int j = 0; j < colsB; ++j) {
            int sum = 0;
            for (int k = 0; k < colsA; ++k) {
                // 一维数组模拟二维：A[i][k] 即 A[i * colsA + k]，B[k][j] 即 B[k * colsB + j]
                sum += A[i * colsA + k] * B[k * colsB + j];
            }
            Result[i * colsB + j] = sum;
        }
    }
}

int main() {
    int a, b, c;
    // 读取三个维度
    if (!(cin >> a >> b >> c)) return 0;

    // 假设最大的矩阵不会超过 50x50，所以一维数组大小开到 2500 绝对够用
    int A[2500], B[2500], C[2500]; 
    int AB[2500];  // 存储 A * B 的结果 (维度：a x c)
    int ABC[2500]; // 存储最终结果 (维度：a x a)

    // 1. 读取矩阵 A (a行b列)
    for (int i = 0; i < a; ++i)
        for (int j = 0; j < b; ++j)
            cin >> A[i * b + j]; // 按一维数组存入

    // 2. 读取矩阵 B (b行c列)
    for (int i = 0; i < b; ++i)
        for (int j = 0; j < c; ++j)
            cin >> B[i * c + j];

    // 3. 读取矩阵 C (c行a列)
    // （根据样例推断第三块数据的列数是 a）
    int d = a; // C 矩阵的列数
    for (int i = 0; i < c; ++i)
        for (int j = 0; j < d; ++j)
            cin >> C[i * d + j];

    // 4. 计算 A * B，结果存入 AB
    matrixMultiply(A, a, b, B, c, AB);

    // 5. 计算 AB * C，结果存入 ABC
    matrixMultiply(AB, a, c, C, d, ABC);

    // 6. 按要求输出结果
    for (int i = 0; i < a; ++i) {
        for (int j = 0; j < d; ++j) {
            cout << ABC[i * d + j];
            if (j < d - 1) cout << " "; // 数字间用空格隔开
        }
        cout << endl;
    }

    return 0;
}