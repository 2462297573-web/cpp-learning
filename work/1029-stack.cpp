#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> numbers;
    numbers.push(1);
    numbers.push(2);
    numbers.push(3);
    cout<<numbers.top()<<" ";
    cout<<numbers.top()<<" ";
    numbers.pop();
    cout<<numbers.top();
    while(!numbers.empty()){
        numbers.pop();
    }

}