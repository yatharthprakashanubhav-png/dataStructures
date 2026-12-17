#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> v;
void change(int i, int j){
        for(int k = 0; k < v.size(); k++){
            for(int l = 0; l < v[0].size(); l++){
                if(k == i || l == j){
                    v[k][l] = 0;
                }
            }
        }
    }

void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        v = matrix;

        for(int i = 0; i < m; i++){
            for(int j = 0; j< n; j++){
                if(matrix[i][j] == 0){
                    change(i,j);
                }
            }
        }
        matrix = v;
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
    display(v);
    
    return 0;
}