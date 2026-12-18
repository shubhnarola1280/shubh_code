#include<iostream>
#include<vector>
#include<string>
using namespace std;
bool isomorphic(string s1,string s2){
    vector<int> v1(128,-1);
    vector<int> v2(128,-1);
    if(s1.length()!=s2.length()){
        return false;
    }
    for(int i=0; i<s1.size(); i++){
        if(v1[s1[i]]!=v2[s2[i]]){
            return false;
        }
        v1[s1[i]] = v2[s2[i]] = i;
    }
    return true;
}
int main(){
    string s1;
    cout<<"enter your string1:";
    cin>>s1;
    string s2;
    cout<<"enter your string2:";
    cin>>s2;
    if(isomorphic(s1,s2)){
        cout<<"both string are isomorphic";
    }
    else{
        cout<<"not isoorphic";
    }
}