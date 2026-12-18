#include<iostream>
#include<vector>
#include<set>
#include<string>
#include<algorithm>
#include<cctype>
using namespace std;
bool Alphabet(string str){
    if(str.size()<26){
        return false;
    }
    transform(str.begin(),str.end(),str.begin(),::tolower);
    set<char> alpha;
    for(auto ele:str){
        alpha.insert(ele);
    }

    return alpha.size() == 26;
}
int main(){
     string str;
     cout<<"enter your string:";
     cin>>str;

     if(Alphabet(str)){
        cout<<"yes";
     }
     else{
        cout<<"no";
     }
}