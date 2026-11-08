#include<iostream>
#include<vector>
using namespace std;

void bubbleSort(vector<int> v,int n){
    int swapCount=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
                swapCount++;
            }
        }
        for(int k=0;k<n;k++){
                cout<<v[k]<<" ";
            }
            cout<<endl;
    }
    cout<<"Number of swaps: "<<swapCount<<endl;
}
void selectionSort(vector<int> v,int n){
    int swapCount=0;
    for(int i=0;i<n-1;i++){
        int minIndex=i;
        for(int j=i+1;j<n;j++){
            if(v[j]<v[minIndex]){
                minIndex=j;
            }
        }
        if(minIndex!=i){
            swap(v[i],v[minIndex]);
            swapCount++;
        }
        for(int k=0;k<n;k++){
                cout<<v[k]<<" ";
            }
            cout<<endl;
    }
    cout<<"Number of swaps: "<<swapCount<<endl;

}

int main(){
    vector<int> v={4,3,2,1};
    int n=v.size();
    bubbleSort(v,n);
    selectionSort(v,n);
    return 0;
}