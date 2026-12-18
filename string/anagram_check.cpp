#include<iostream>
#include<vector>
#include<string>
using namespace std;
bool anagram(string s1, string s2){
    vector<int> fre(26,0);
    if(s1.length()!=s2.length()){
        return false;
    }
    for(int i=0; i<s1.length(); i++){
        fre[s1[i]-'a']++;
        fre[s2[i]-'a']--;
    }
    for(int i=0; i<26; i++){
        if(fre[i]!=0){
            return false;
        }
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
    if(anagram(s1,s2)){
        cout<<"both string are annagram";
    }
    else{
        cout<<"not anagram";
    }

}
