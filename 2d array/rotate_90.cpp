#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int arr[n][n];

    cout<<"enter all element:";
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
        cin>>arr[i][j];
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<i+1; j++){
        swap(arr[i][j],arr[j][i]);
        }
    }
    for(int i=0; i<n; i++){
     reverse(arr[i].begin(),arr[i].end());

    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
        cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    

}