#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    vector<vector<int>>v(n);

    cout<<"enter the element :"<<endl; 
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            int ele;
            cin>>ele;
            v[i].push_back(ele);
        }
    }
    int l1;
    cout<<"enter the l1: ";
    cin>>l1;
    int r1;
    cout<<"enter the r1: ";
    cin>>r1;
    int l2;
    cout<<"enter the l2: ";
    cin>>l2;
    int r2;
    cout<<"enter the r2: ";
    cin>>r2;
    int sum = 0;
    for(int i=r1; i<=r2; i++){
        for(int j=l1; j<=l2; j++){
            sum = sum + v[i][j];
        }
    }
    cout<<"the sum is:"<<sum;
}