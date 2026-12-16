// prefix sum of 2d vector
// Brut force
#include<iostream>
#include<vector>
using namespace std;
int rectangleSum(vector<vector<int>>& v){
    // l for row and r for column
    int l1,r1;
    cout<<"Enter value of l1 and r1 : ";
    cin>>l1>>r1;

    int l2,r2;
    cout<<"Enter value of l2 and r2 : ";
    cin>>l2>>r2;

    // prefix sum array for every matrix

    for(int i = 0; i < v.size(); i++){
        for(int j = 1; j < v[0].size(); j++){
            v[i][j] += v[i][j-1];
        }
    }
    
    int sum = 0;
    for(int i = l1; i<=l2; i++){
        if(r1 != 0){
            sum += v[i][r2] - v[i][r1-1];
        }
        else{
            //matrix[i][r1-1] = 0
            sum += v[i][r2];
        }
    }

    return sum;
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

    cout<<"Sum : "<<rectangleSum(v);
    return 0;
}