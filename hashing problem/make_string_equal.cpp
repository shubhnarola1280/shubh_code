#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
bool Stringequal(vector<string> &v){
    unordered_map<char,int> ms;
    for(auto str:v){
        for(auto x:str){
            ms[x]++;
        }
    }
    int size = v.size();
    for(auto ele:ms){
        if(ele.second%size !=0){
            return false;
        }
    }
    return true;
}
int main(){
       int n;
       cout<<"enter your number:";
       cin>>n;
       vector<string>v(n);
       for(int i=0; i<n; i++){
        cin>>v[i];
       }

       if(Stringequal(v)){
        cout<<"yes";
       }
       else{
        cout<<"no";
       }
}