#include<iostream>
using namespace std;
int main(){
     int arr[3][4] = {{0,0,1,1},{0,1,1,1},{0,0,0,1}};
     int max_count = 0;
     int index = -1;

     for(int i=0; i<3; i++){
        int count = 0;
        for(int j=0; j<4; j++){
           if(arr[i][j]==1){
            count++;
           }
        }
        if(count>max_count){
            max_count = count;
            index = i;
        }
     }
     cout<<index;
}