#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums;
    int n;
    cout<<"Enter size : ";
    cin >> n;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        nums.push_back(x);
    }
    vector<int> v;
    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = 0; j < n; j++){
            if(i == j) continue;
            if(nums[i] > nums[j]) count++;
        }
        v.push_back(count);
    }

    for(int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }

    return 0;
}