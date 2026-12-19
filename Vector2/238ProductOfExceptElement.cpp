#include <iostream>
#include <vector>
using namespace std;
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int pro1 = 1;
        int pro2 = 1;
        for(int i = 0; i < n; i++){
            pro1 *= nums[i];
            if(nums[i] == 0) continue;
            pro2 *= nums[i];
        }

        vector<int> ans;
        for(int i = 0; i < n; i++){
            if(nums[i] != 0){
                ans.push_back(pro1 / nums[i]);
            }
            else ans.push_back(pro2);
        }
        return ans;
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