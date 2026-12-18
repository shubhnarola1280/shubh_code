#include<iostream>
#include<vector>
using namespace std;
void f(string &arr,int i,string sum,vector<string> &result){
    if(i == arr.length()){
        result.push_back(sum);
        return;
    }
    f(arr,i+1,sum + arr[i],result);
    f(arr,i+1,sum,result);
}
int main(){
    string arr = "abc";
    vector<string> result;
    f(arr,0,"",result);
    for(int i=0; i<result.size(); i++){
        cout<<result[i]<<" ";
    }
}
