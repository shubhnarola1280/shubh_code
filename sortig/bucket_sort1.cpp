#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void bucket_sort(float *arr,int size){
    vector<vector<float>> bucket(size, vector<float> ());

    float max_ele = arr[0];
    float min_ele = arr[0];
    for(int i=0; i<size; i++){
        max_ele = max(max_ele,arr[i]);
        min_ele = min(min_ele, arr[i]);
    }
    float range =(max_ele - min_ele)/size;
    for(int i=0; i<size; i++){
       int index = (arr[i]-min_ele)/range;
       float diff =  (arr[i]-min_ele)/range - index;
       if(diff==0 && arr[i]!=min_ele){
        bucket[index-1].push_back(arr[i]);
       }
       else{
        bucket[index].push_back(arr[i]);
       }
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
    float arr[7] = {10.42,4.56,3.78,6.67,5.89,2.23,7.65};
    int size = sizeof(arr)/sizeof(arr[0]);
    bucket_sort(arr,size);
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
} 