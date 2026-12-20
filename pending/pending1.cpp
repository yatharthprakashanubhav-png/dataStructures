#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                int count = 0;

                for(int x = -1; x <= 1; x++){
                    for(int y = -1; y <= 1; y++){

                        if(x == 0 && y == 0) continue;

                        if(i+x >= 0 && i+x < m &&
                           j+y >= 0 && j+y < n){

                            if(board[i+x][j+y] == 1 ||
                               board[i+x][j+y] == -1){
                                count++;
                            }
                        }
                    }
                }

                if(board[i][j] == 1){
                    if(count < 2 || count > 3){
                        board[i][j] = -1;
                    }
                }
                else{
                    if(count == 3){
                        board[i][j] = 2;
                    }
                }
            }
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == -1) board[i][j] = 0;
                else if(board[i][j] == 2) board[i][j] = 1;
            }
        }
    }
};

int main() {

    vector<vector<int>> board = {
        {0,1,0},
        {0,0,1},
        {1,1,1},
        {0,0,0}
    };

    Solution obj;
    obj.gameOfLife(board);

    cout << "Updated Board:\n";

    for(int i = 0; i < board.size(); i++){
        for(int j = 0; j < board[0].size(); j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}