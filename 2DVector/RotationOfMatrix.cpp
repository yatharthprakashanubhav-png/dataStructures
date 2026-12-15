#include<iostream>
#include<vector>
using namespace std;
void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
    return;
}
void rotate(vector<vector<int>>& v){
    for(int i=0; i<v.size(); i++){
        for(int j=i+1; j<v[0].size(); j++){
            swap(v[i][j],v[j][i]);
        }
    }

    for(int r=0; r<v.size(); r++){
        int i=0;
        int j=v.size()-1;
        
        while(i<j){
            swap(v[r][i],v[r][j]);
            i++,j--;
        }
    }
}
void display(vector<vector<int>>& v){
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int row, col;
    cout<<"Enter row and columns : ";
    cin>>row>>col;

    vector<vector<int>> v(row, vector<int> (col));

    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cin>>v[i][j];
        }
    }

    rotate(v);
    display(v);
    return 0;
}