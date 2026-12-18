#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_multimap<string,int> dir;

    dir.insert(make_pair("darshan",1));
    dir.insert(make_pair("darshan",3));
    dir.insert(make_pair("darshan",2));
    // dir["shubh"] = 3;  this is not allowed for multimap

    for(auto pair:dir){
        cout<<"name: "<<pair.first<<"->"<<"roll no: "<<pair.second;
        cout<<endl;
    }
    cout<<dir.count("darshan");



}