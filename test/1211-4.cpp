#include<iostream>
#include<cstring>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    char matrix[n][n];
    char next_matrix[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }

    for(int day=1;day<m;day++ ){
        memcpy(next_matrix, matrix, sizeof(matrix)); 
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]=='@'){
                    if(i-1>=0 && matrix[i-1][j]=='.'){
                        next_matrix[i-1][j]='@';
                    }
                    if(i+1<n && matrix[i+1][j]=='.'){
                        next_matrix[i+1][j]='@';
                    }
                    if(j-1>=0 && matrix[i][j-1]=='.'){
                        next_matrix[i][j-1]='@';
                    }
                    if(j+1<n && matrix[i][j+1]=='.'){
                        next_matrix[i][j+1]='@';
                    }
                }
            }
        }
        memcpy(matrix, next_matrix, sizeof(matrix));
    }
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(matrix[i][j]=='@'){
                count++;
            }
        }
    }
    cout<<count<<endl;
}