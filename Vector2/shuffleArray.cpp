#include <iostream>
#include <vector>
using namespace std;
vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans;
        for(int i = 0 ; i < n; i++){
            ans.push_back(nums[i]);
            ans.push_back(nums[i+n]);
        }
        return ans;
    }
void display(vector<int> v){
    for(int i = 0; i < v.size(); i++){
        cout<<v[i]<<" ";
    }
    return;
}
int main(){
    int n;
    cout<<"Enter number elements : ";
    cin>>n;

    vector<int> arr;
    for(int i = 0; i < n; i++){
        int ele;
        cin>>ele;
        arr.push_back(ele);
    }
    int m = n/2;
    vector<int> v = shuffle(arr,m);
    display(v);
}