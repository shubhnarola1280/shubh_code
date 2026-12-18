#include<iostream>
using namespace std;
int main(){
    int a[2][2] = {{1,2},{3,4}};
    int b[2][2] = {{1,2},{3,4}};
    int ans[2][2];

    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
        int sum=0;
        for(int k=0; k<2; k++){
        sum = sum + a[j][k]*b[k][i];
        }
        ans[i][j] = sum;
    }
    }
      for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
           cout<<ans[i][j];
           cout<<" ";
        }
        cout<<endl;
    }
}
