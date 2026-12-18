#include<iostream>
using namespace std;
void f(int idx,int n){
    if(idx==n+1){
        return;
    }
    cout<<idx;
    f(idx+1,n);
}
int main(){
    int n;
    cout<<"enter the value :";
    cin>>n;
    f(1,n);
}