#include<iostream>
using namespace std;
struct Point{
    int x;
    int y;
};

int Line(Point ary[],int n){
    if(n==1)return 1;
    else{
        int baseX=ary[0].x;
        int baseY=ary[0].y;

        for(int i=1;i<n;i++){
            if(ary[i].x!=baseX&&ary[i].y!=baseY){
                return 0;
            }
        }
        return 1;
    }
}

int main(){
    int n;
    cin>>n;
    Point ary[n];
    for(int i=0;i<n;i++){
        cin>>ary[i].x>>ary[i].y;
    }
    if(Line(ary,n)){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
}