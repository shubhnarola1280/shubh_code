#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<int,string> map;
    map[2] = "shubh";
    map.insert(make_pair(3,"darshan"));
    map[1] = "kajal";

    for(auto pair:map){
        cout<<"roll no: "<<pair.first<<"->"<<"name: "<<pair.second;
        cout<<endl;
    }
}