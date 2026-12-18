#include<iostream>
using namespace std;
 int gcd(int a, int b){
    if(a>b) return gcd(b,a);
    if(a==0) return b;
    return gcd(b%a , a);
}
int main(){
    int a;
    cout<<"enter the number a:";
    cin>>a;
    int b;
    cout<<"enter the number b:";
    cin>>b;
    int x = gcd(a,b);
    cout<<x;

}