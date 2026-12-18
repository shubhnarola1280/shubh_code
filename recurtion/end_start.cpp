#include<iostream>
using namespace std;
int f(int i,int j, int n,int m){
    if(i==n-1 && j==m-1){
        return 1;
    }
    if(i>=n || j>=m){
        return 0;
    }
    return f(i+1,j,n,m) + f(i,j+1,n,m);
    
}
int main(){
    int n;
    cout<<"enter the number row:";
    cin>>n;
    int m;
    cout<<"enter the number collumn:";
    cin>>m;
    cout<<f(0,0,n,m);
}