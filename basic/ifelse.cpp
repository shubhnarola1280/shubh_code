#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the number ";
    cin>>x;
    if(x%10==0){
        cout<<"0 turns";
    }
    else if(x%5==0){
        cout<<"x*2="<<x*2<<endl;
        cout<<"1 turns";
        
    }
    else{
        cout<<"-1 turs";
    }


    }

