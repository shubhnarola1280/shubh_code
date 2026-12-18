#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void bucket_sort(float *arr,int size){
    vector<vector<float>> bucket(size, vector<float> ());

    for(int i=0; i<size; i++){
        int index = size*arr[i];
        bucket[index].push_back(arr[i]);
    }
    for(int i=0; i<size; i++){
        sort(bucket[i].begin(),bucket[i].end());
    }
    int k=0;
    for(int i=0; i<size; i++){
        for(int j=0; j<bucket[i].size(); j++){
        arr[k++] = bucket[i][j];
        }
    }

}
int main(){
    float arr[7] = {0.42,0.56,0.78,0.67,0.89,0.23,0.65};
    int size = sizeof(arr)/sizeof(arr[0]);
    bucket_sort(arr,size);
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
} 