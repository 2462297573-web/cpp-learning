#include<iostream>
#include<ctime>
#include<vector>
using namespace std;
struct Work{
    int work__no;
    int work_hours;
};

void selectionSort(vector<Work>& works){
    int n=works.size();
    for(int i=0;i<n-1;i++){
        int min_index=i;
        for(int j=i+1;j<n;j++){
            if(works[j].work_hours<works[min_index].work_hours){
                min_index=j;
            }
        }
        swap(works[i], works[min_index]);
    }
}

void bubbleSort(vector<Work>& works){
    int n=works.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(works[j].work_hours>works[j+1].work_hours){
                swap(works[j], works[j+1]);
            }
        }
    }
}

void insertionSort(vector<Work>& works){
    int n=works.size();
    for(int i=1;i<n;i++){
        Work key=works[i];
        int j=i-1;
        while(j>=0 && works[j].work_hours>key.work_hours){
            works[j+1]=works[j];
            j--;
        }
        works[j+1]=key;
    }
}
int main(){
    srand(time(0));
    vector<Work> works;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int work_no=2021101+i;
        int work_hours=rand()%100;
        Work w={work_no, work_hours};
        works.push_back(w);
    }
    vector<Work> works_selection=works;
    vector<Work> works_bubble=works;
    vector<Work> works_insertion=works;
    selectionSort(works_selection);
    for(int i=0;i<n;i++){
        cout<<works_selection[i].work__no<<" "<<works_selection[i].work_hours<<endl;
    }
    cout<<endl;
    bubbleSort(works_bubble);
    for(int i=0;i<n;i++){
        cout<<works_bubble[i].work__no<<" "<<works_bubble[i].work_hours<<endl;
    }
    cout<<endl;
    insertionSort(works_insertion);
    for(int i=0;i<n;i++){
        cout<<works_insertion[i].work__no<<" "<<works_insertion[i].work_hours<<endl;
    }

}