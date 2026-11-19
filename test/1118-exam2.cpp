#include<iostream>
using namespace std;



class Counter{
    int count;
    static int total;
    public:
    Counter():count(0){}
    void inc(){
        count++;
        total++;
    }
    int get(){
        return count;
    }
    static int getTotal(){
        return total;
    }

};
int Counter::total=0;

int main(){
    Counter a, b;
a.inc(); a.inc(); b.inc();
cout << a.get() << " " << b.get() << " " << Counter::getTotal() << endl;
}