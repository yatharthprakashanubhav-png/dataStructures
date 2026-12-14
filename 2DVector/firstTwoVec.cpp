#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int row_number(vector<vector<int>>& nums){
    int row_num = -1;
    int count = INT_MAX;
    for(int i = 0; i < nums.size(); i++){
        int idx = nums[0].size();
        for(int j = 0; j<nums[0].size(); j++){
            if(nums[i][j] == 1){
                idx = j;
                break;
            }
        }
        if(idx<count){
            count = idx;
            row_num = i;
        }
    }
    return row_num;
}
int main(){
    int row,col;
    cout<<"Enter number of rows and columns : ";
    cin>>row>>col;
    vector<vector<int>> v(row, vector<int>(col));
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cin>>v[i][j];
        }
    }
    cout<<"Row number : "<<row_number(v);
    return 0;
}