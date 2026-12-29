#include<bits/stdc++.h>
using namespace std;

int arraySign(vector<int>& nums) {
        int product = 1;
        int countNeg = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0) return 0;
            else if(nums[i] < 0) countNeg++;
        }
        if(countNeg % 2 == 0) return 1;
        return -1;
}
int main(){
    vector<int> nums = {-1, -2, -3, -4, 3, 2, 1};
    cout << arraySign(nums);

    return 0;
}