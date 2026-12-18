#include<iostream>
#include<vector>
using namespace std;
void spiral(vector<vector<int>>&v){
    int min_row = 0;
    int max_row = v.size() -1;
    int min_col = 0;
    int max_col = v[0].size() - 1;
    int tne = v.size()*v[0].size();
    int count = 0;
    while(count<tne){
        for(int j=min_col; j<=max_col && count<tne; j++ ){
           cout<<v[min_row][j];
           count++;
        }
        min_row++;
        for(int i=min_row; i<=max_row && count<tne; i++ ){
           cout<<v[i][max_col];
           count++;
        }
        max_col--;
        for(int i=max_col; i>=min_col && count<tne; i-- ){
           cout<<v[max_row][i];
           count++;
        }
        max_row--;
        for(int j=max_row; j>=min_row && count<tne; j-- ){
           cout<<v[j][min_col];
           count++;
        }
        min_col++;
        

    }

}
int main(){
    int n;
    cout<<"enter the numebr:";
    cin>>n;

    vector<vector<int>>v(n);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            int ele;
            cin>>ele;
            v[i].push_back(ele);
        }
    }

    spiral(v);
}