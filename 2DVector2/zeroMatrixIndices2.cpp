#include<iostream>
#include<vector>
using namespace std;
void setZeroes(vector<vector<int>>& matrix){
    int m = matrix.size();
    int n = matrix[0].size();
    vector<int> row;
    vector<int> col;

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(matrix[i][j] == 0){
                row.push_back(i);
                col.push_back(j);
            }
        }
    }

    for(int i = 0; i < row.size(); i++){
        for(int j = 0; j < n; j++){
            matrix[row[i]][j] = 0;
        }
    }
    for(int i = 0; i < m; i++){
        for(int j = 0; j < col.size(); j++){
            matrix[i][col[j]] = 0;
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

    vector<vector<int>> matrix(row, vector<int> (col));

    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cin>>matrix[i][j];
        }
    }
    setZeroes(matrix);
    display(matrix);
    
    return 0;
}