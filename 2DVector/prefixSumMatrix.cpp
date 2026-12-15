// prefix sum of 2d vector
// Brut force
#include<iostream>
#include<vector>
using namespace std;
int rectangleSum(vector<vector<int>>& v){
    int sum = 0;

    int l1,r1;
    cout<<"Enter value of l1 and r1 : ";
    cin>>l1>>r1;

    int l2,r2;
    cout<<"Enter value of l2 and r2 : ";
    cin>>l2>>r2;


    for(int i = l1; i <= l2; i++){
        for(int j = r1; j <= r2; j++){
            sum += v[i][j];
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