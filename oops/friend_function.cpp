#include<iostream>
using namespace std;
class obj{
     int x;
public:
     obj(int n){
        x=n;
     }
     friend void print(obj &p); 
};
void print(obj &p){
    cout<<p.x<<" ";
}
int main(){
    obj p(5);
    print(p);
}