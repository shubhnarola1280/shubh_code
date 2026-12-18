#include<iostream>
#include<unordered_map>
using namespace std;
bool onetomany(string s3,string s4){
    unordered_map<char,char> m;
    if(s3.size()!=s4.size()){
        return false;
    }
    for(int i=0; i<s3.size(); i++){
        if(m.find(s3[i])!=m.end()){
            if(m[s3[i]]!=s4[i]){
                   return false;
            }
        }
        else{
            m[s3[i]] = s4[i];
        }
    }
    return true;
}
bool isomorphicString(string s1,string s2){
     if(s1.size()!=s1.size()){
        return false;
     }
     bool s1s2 = onetomany(s1,s2);
     bool s2s1 = onetomany(s2,s1);

     return s1s2 && s2s1;
}
int main(){
    string s1,s2;
    cout<<"enter two string: ";
    cin>>s1>>s2;

    cout<<(isomorphicString(s1,s2) ? "is isomorphic" : "is not isomorphic");

}