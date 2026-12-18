#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> matrix(m, vector<int>(n));

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cin >> matrix[i][j];
        }
    }

    bool flag = true;
    for(int i = 0; i < matrix.size()-1; i++){
        for(int j = 0; j < matrix[0].size()-1; j++){
            if(matrix[i][j] != matrix[i+1][j+1]) flag = false;
        }
    }

    cout << boolalpha << flag;

    return 0;
}