#include<iostream>
#include<vector>
using namespace std;
class NumMatrix {
public:
    vector<vector<int>> mat;
    NumMatrix(vector<vector<int>>& matrix) {
        mat = matrix;
        for(int i = 0; i < mat.size(); i++){
            for(int j = 1; j < mat[0].size(); j++){
                mat[i][j] += mat[i][j-1];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = 0;
        for(int i = row1; i <= row2; i++){
            if(col1 != 0){
                sum += mat[i][col2] - mat[i][col1-1];
            }
            else{
                sum += mat[i][col2];
            }
        }
        return sum;
    }
};
int main() {
    vector<vector<int>> matrix = {
        {3, 0, 1, 4, 2},
        {5, 6, 3, 2, 1},
        {1, 2, 0, 1, 5},
        {4, 1, 0, 1, 7},
        {1, 0, 3, 0, 5}
    };

    NumMatrix obj(matrix);

    cout << obj.sumRegion(2, 1, 4, 3) << endl;
    cout << obj.sumRegion(1, 1, 2, 2) << endl;
    cout << obj.sumRegion(1, 2, 2, 4) << endl;

    return 0;
}