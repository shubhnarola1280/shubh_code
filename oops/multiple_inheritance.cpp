#include<iostream>
using namespace std;
class parent1{
public:
    parent(){
        cout<<"parent1 class"<<endl;
    }
};
class parent2{
public:
    parent(){
        cout<<"parent2 class"<<endl;
    }
};
class child: public parent1,public parent2{
public:
    child(){
        cout<<"child class"<<endl;
    }
};
class grandchild: public child{
public:
    grandchild(){
        cout<<"grandchild class"<<endl;
    }
};
int main(){
    child c1;
}