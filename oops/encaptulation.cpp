#include<iostream>
using namespace std;
class rectangle{
    int x;
    public:
    void set(int n){
        x = n
    }
    int get{
        return x;
    }
};
int main(){
    rectangle r1;
    r1.set(5);
    cout<<r1.get()<<" ";
}