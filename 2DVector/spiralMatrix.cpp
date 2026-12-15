#include<iostream>
#include<vector>
using namespace std;
void spiral(vector<vector<int>>& nums){
    int left = 0;
    int right = nums[0].size()-1;
    int top = 0;
    int bottom = nums.size()-1;

    int direction = 0;

    while(left <= right && top <= bottom){
        //left to right
        if(direction == 0){
            for(int col=left; col<=right; col++){
                cout<<nums[top][col]<<" ";
            }
            top++;
        }
        //top to bottom
        else if(direction == 1){
            for(int row = top; row<=bottom; row++){
                cout<<nums[row][right]<<" ";
            }
            right--;
        }
        else if(direction == 2){
            for(int col=right; col>=left; col--){
                cout<<nums[bottom][col]<<" ";
            }
            bottom--;
        }
        else{
            for(int row=bottom; row>=top; row--){
                cout<<nums[row][left]<<" ";
            }
            left++;
        }
        direction = (direction+1)%4;
        //0,1,2,3

}
}int main(){
    int row, col;
    cout<<"Enter row and columns : ";
    cin>>row>>col;

    vector<vector<int>> v(row, vector<int> (col));

    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cin>>v[i][j];
        }
    }
    spiral(v);
    return 0;
}