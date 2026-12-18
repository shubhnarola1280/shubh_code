#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,0,4,3,6,2,7};
    int large = arr[0];
    int idex = -1;
    for(int i=0; i<7; i++){
        if(large<arr[i]){
           large = arr[i];
           idex = i;
        }
    }
   arr[idex] = -1;
   large = arr[idex];
      for(int i=0; i<7; i++){
        if(large<arr[i]){
           large = arr[i];
           idex = i;
        }
    }
    cout<<"second largest is:"<<large;
     

}