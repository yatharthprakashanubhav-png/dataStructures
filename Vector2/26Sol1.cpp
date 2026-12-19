#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != nums[j]){
                j++;
                nums[j] = nums[i];
            }
        }
        return j+1;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};

    int k = obj.removeDuplicates(nums);

    cout << "Unique elements count: " << k << endl;

    cout << "Modified array: ";
    for(int i = 0; i < k; i++){
        cout << nums[i] << " ";
    }

    return 0;
}