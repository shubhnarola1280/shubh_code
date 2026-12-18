#include<iostream>
#include<vector>
using namespace std;
void insertion(vector<int> &v){
    for(int i=1; i<v.size(); i++){
        int current = v[i];
        int j = i-1;
        while (j>=0 && current<v[j])
        {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = current;
    }
}
int main(){
    vector<int> v;
    cout<<"enter your element:";
    for(int i=0; i<7; i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    insertion(v);
        for(int i=0; i<7; i++){
            cout<<v[i]<<" ";
    }
}
