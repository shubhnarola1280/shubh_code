#include<iostream>
using namespace std;
 int sum(int k, int n){
    if(k>n){
      return 0;
    }
    if(k%2==0){
       return (-1)*k +sum(k+1,n);
    }
    else{
       return k + sum(k+1,n);
    }

    

}
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    cout<<sum(0,n);

}