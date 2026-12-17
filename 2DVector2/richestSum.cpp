#include <iostream>
#include <vector>
using namespace std;

int maximumWealth(vector<vector<int>>& accounts) {
    int richest = 0;
    for(int i = 0; i < accounts.size(); i++){
        int sum = 0;
        for(int j = 0; j < accounts[0].size(); j++){
            sum += accounts[i][j];
        }
        if(richest < sum) richest = sum;
    }
    return richest;
}

int main(){
    int m, n;
    cout<<"Enter rows and columns : ";
    cin >> m >> n;

    vector<vector<int>> accounts(m, vector<int>(n));

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cin >> accounts[i][j];
        }
    }

    cout << maximumWealth(accounts);
    return 0;
}