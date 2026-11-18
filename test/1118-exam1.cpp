#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin>>n;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());
    
    int max_val = a[n - 1]; 
    int count_max = 0;      
    int second_max = -1;    
    

    int i = n - 1;
    while (i >= 0 && a[i] == max_val) {
        count_max++;
        i--;
    }
    

    if (i >= 0) {
        second_max = a[i];
    }

    cout << max_val << " " << second_max << " " << count_max << endl;
    
    return 0;
}