#include<iostream>
#include<vector>
#include<string>
using namespace std;
string sorted(string str){
    vector<int > fre(26,0);
    for(int i=0; i<str.length(); i++){
        int index = str[i]-'a';
        fre[index]++;
    }
    int i=0;
    for(int j=0; j<26; j++){
        while(fre[j]--){
            str[i++] = j + 'a';
        }
    }
    return str;
}
int main(){
    string str;
    cout<<"enter your string:";
    cin>>str;
     cout<<sorted(str);
}