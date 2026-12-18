#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;
int hishrogram(vector<int> &arr){
    int n = arr.size();
    stack<int> st;
    st.push(0);
    int area = INT16_MIN;
    for(int i=0; i<n; i++){
        while(!st.empty() and arr[i]<arr[st.top()]){
           int el = arr[st.top()];
           st.pop();
           int spi = i;
           int spj = (st.empty()) ? -1 : st.top();
           area = max(area , el*(spi-spj-1));
        }
        st.push(i);
    }
    while(not st.empty()){
        int el = arr[st.top()];
           st.pop();
           int spi = n;
           int spj = (st.empty()) ? -1 : st.top();
           area = max(area , el*(spi-spj-1));
    }
    return area;
}
int main(){
    int n;
    cout<<"enter a number:";
    cin>>n;
    vector<int> arr;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    cout<<hishrogram(arr)<<"";
}