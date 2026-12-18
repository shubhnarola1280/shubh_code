#include<iostream>
using namespace std;
class fruits{
public:
    string name;
    string color;
};
int main (){
    fruits apple;
    apple.name = "apple";
    apple.color = "yellow";
    cout<<apple.name;
}