#include<iostream>
using namespace std;
class sub{
public:
    int books;
    string topic;
    sub(){    //default constructor- no args passed; 
        books = 3;
        topic = "low";
    }
    sub(int x,string y){  //paraeterized constructor - arrg passed
        books = x;
        topic = y;
    }
    sub(sub&sub1){ //copy object
        books = sub1.books;
        topic = sub1.topic;
    }
};
int main(){
   sub maths;
   cout<<maths.books<<" "<<maths.topic<<endl;

     sub physics(5,"core");
   cout<<physics.books<<" "<<physics.topic<<endl;

    sub chem = physics;
   cout<<chem.books<<" "<<chem.topic;
}