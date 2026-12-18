#include<iostream>
using namespace std;
class Sum{
public:
    void add(int x,int y){
         int sum = x+y;
         cout<<sum<<endl;
    }
     void add(int x,int y,int z){
         int sum = x+y+z;
         cout<<sum<<endl;
    }
     void add(float x,float y){
        int  sum = x+y;
         cout<<sum<<endl;
    }
};
int main(){
    Sum s1;
    s1.add(2,3);
    s1.add(2,3,4);
    s1.add(float(2.3),float(2.7));
}