#include<iostream>
#include<vector>
using namespace std;
void createSpiral(vector<vector<int>>& nums){

    if(nums.size() == 0){
        cout<<"The matrix is empty";
        return;
    }
    int left = 0;
    int right = nums[0].size()-1;
    int top = 0;
    int bottom = nums.size()-1;

    int direction = 0;

    int ele =1;

    while(left <= right && top <= bottom){
        //left to right
        if(direction == 0){
            for(int col=left; col<=right; col++){
                nums[top][col] = ele;
                ele++;
            }
            top++;
        }
        //top to bottom
        else if(direction == 1){
            for(int row = top; row<=bottom; row++){
                nums[row][right] = ele;
                ele++;
            }
            right--;
        }
        else if(direction == 2){
            for(int col=right; col>=left; col--){
                nums[bottom][col] = ele;
                ele++;
            }
            bottom--;
        }
        else{
            for(int row=bottom; row>=top; row--){
                nums[row][left] = ele;
                ele++;
            }
            left++;
        }
        direction = (direction+1)%4;
        //0,1,2,3
    }
}
void display(vector<vector<int>>& v){
    if (v.size() == 0) return;
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter value of n : ";
    cin>>n;

    vector<vector<int>> v(n, vector<int>(n));
    createSpiral(v);
    display(v);
    return 0;
}