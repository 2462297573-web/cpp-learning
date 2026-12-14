#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n, 0));

    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int num = 1;

    while (num <= n * n) {
    
        for (int i = top; i <= bottom && num <= n * n; i++) {
            matrix[i][right] = num++;
        }
        right--; 

       
        for (int j = right; j >= left && num <= n * n; j--) {
            matrix[bottom][j] = num++;
        }
        bottom--; 

        
        for (int i = bottom; i >= top && num <= n * n; i--) {
            matrix[i][left] = num++;
        }
        left++; 

        
        for (int j = left; j <= right && num <= n * n; j++) {
            matrix[top][j] = num++;
        }
        top++; 
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j];
            if (j < n - 1) cout << " "; 
        }
        cout << endl;
    }

    return 0;
}