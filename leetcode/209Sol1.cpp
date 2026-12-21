#include <bits/stdc++.h>
using namespace std;

int minSubArrayLen(int target, vector<int>& nums) {
    int n = nums.size();
    int i = 0;
    int sum = 0;
    int min_length = INT_MAX;

    for(int j = 0; j < n; j++){
        sum += nums[j];
        while(sum >= target){
            min_length = min(min_length, j-i+1);
            sum -= nums[i];
            i++;
        }
    }

    if(min_length == INT_MAX) return 0;
    return min_length;
}

int main() {
    int target;
    int n;

    cout << "Enter target: ";
    cin >> target;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    cout << "Minimum subarray length: " << minSubArrayLen(target, nums);

    return 0;
}