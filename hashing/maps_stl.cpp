#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int>dir;
    dir["shubh"] = 1234;
    dir["darshan"] = 23273;
    dir["kajal"] = 2732;

    // for(auto ele:dir){
    //     cout<<"name: "<<ele.first<<"->"<<"phone no. "<<ele.second<<" ";
    //     cout<<endl;
    // }

    map<string,int>::iterator itr;
    for(itr = dir.begin(); itr!=dir.end(); itr++){
        cout<<"name: "<<itr->first<<"->"<<"phone no. "<<itr->second<<" ";
        cout<<endl;
    }

} 