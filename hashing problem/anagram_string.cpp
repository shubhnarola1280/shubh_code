#include<iostream>
#include<unordered_map>
using namespace std;
bool anagram(string s1,string s2){
    unordered_map<char,int> m;
    if(s1.size()!=s2.size()){
        return false;
    }
    for(auto ele:s1){
        m[ele]++;
    }
    for(auto ele:s2){
        if(m.find(ele)==m.end()){
            return false;
        }
        else{
            m[ele]--;
        }
    }
    for(auto pair:m){
        if(pair.second!=0){
            return false;
        }
    }
    return true;

}
int main(){
    string s1,s2;
    cout<<"strinng:";
    cin>>s1>>s2;
    if(anagram(s1,s2)){
        cout<<"anagram";
    }
    else{
        cout<<"not anagram";
    }
}