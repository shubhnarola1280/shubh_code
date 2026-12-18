#include<iostream>
using namespace std;
string f(string &s, int idx, int n){
    if(idx==n){
        return "";
    }
    string corr = "";
    return ((s[idx]=='a') ? "":corr + s[idx]) + f(s, idx +1,  n);
}
int main(){
    string arr = "aabcaaxc";
    int n = 8;
    cout<<f(arr , 0 , n);

}