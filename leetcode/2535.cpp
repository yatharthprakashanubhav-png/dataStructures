#include<bits/stdc++.h>
using namespace std;
int differenceOfSum(vector<int>& nums) {
    int eleSum = 0;
    int digSum = 0;
    for(int i = 0; i < nums.size(); i++){
        eleSum += nums[i];
        if(nums[i] >= 0 && nums[i] <= 9) digSum += nums[i];
        else{
            int n = nums[i];
            while(n != 0){
                digSum += n % 10;
                n /= 10;
            }
        }
    }
    return abs(eleSum - digSum);
}
int main(){
    vector<int> arr = {1,22,3,4,5};
    cout<<differenceOfSum(arr);

    return 0;
}