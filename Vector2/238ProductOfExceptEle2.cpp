#include <iostream>
#include <vector>
using namespace std;
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n);
        vector<int> suffix(n);

        int pro = 1;
        for(int i = 0; i < n; i++){
            prefix[i] = pro;
            pro *= nums[i];
        }

        pro = 1;
        for(int i = n-1; i >= 0; i--){
            suffix[i] = pro;
            pro *= nums[i];
        }

        for(int i = 0; i < n ; i++){
            nums[i] = suffix[i] * prefix[i];
        }
        return nums;
    }
    void display(vector<int>& v){
        for(int j=0; j<v.size(); j++){
            cout<<v[j]<<" ";
        }
}
int main(){
    vector<int> nums = {1,2,3,0,5};
    vector<int> array = productExceptSelf(nums);
    display(array);
}