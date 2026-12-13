#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void display(vector<vector<int>> v){
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    return;
}
void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
void transpose(vector<vector<int>>& v){
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<i; j++){
            swap(v[i][j], v[j][i]);
        }
    }
}
int main(){
    int n,m;
    cout<<"Enter size and length of vector : ";
    cin>>n>>m;
    vector<vector<int>> v(n, vector<int> (m));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>v[i][j];
        }
    }
    
    display(v);
    return 0;
}