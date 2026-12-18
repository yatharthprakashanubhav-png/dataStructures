#include <iostream>
#include <vector>
using namespace std;

// array is sorted

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cin >> grid[i][j];
        }
    }

    int count = 0;
    for(int i = 0; i < grid.size(); i++){
        for(int j = grid[0].size()-1; j >= 0; j--){
            if(grid[i][j] >= 0) break;
            else count++;
        }
    }

    cout << count;

    return 0;
}