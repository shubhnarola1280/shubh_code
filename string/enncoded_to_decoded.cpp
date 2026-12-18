#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
string decoded(string s){
    string result = "";
    for(int i=0; i<s.size(); i++){
        if(s[i]!=']'){
            result.push_back(s[i]);
        }
        else{
            string str = "";
            while(!result.empty() && result.back()!='['){
                str.push_back(result.back());
                result.pop_back();
            }
            reverse(str.begin(),str.end());
            result.pop_back();
            string num="";

            while(!result.empty() && (result.back()>='0' and result.back()<='9')){
                str.push_back(result.back());
                result.pop_back();
            }
            reverse(num.begin(),num.end());
            int int_num = stoi(num);

            while(int_num>0){
                result += str;
                int_num--;
            }
        }

    }
    return result;
}
int main(){
    string s;
    cout<<"enter your string: ";
    cin>>s;
     
    cout<<decoded(s);
}