#include<iostream>
using namespace std;
void multi(int idx,int k,int n){
    if(idx==k){
        return;
    }
    cout<<(idx+1)*n<<endl;
    multi(idx+1,k,n);
}
int main(){
    int n;
    cout<<"enter the number :";
    cin>>n;
    int k;
    cout<<"enter the number k :";
    cin>>k;
    multi(0,k,n);

}
