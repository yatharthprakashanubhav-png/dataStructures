#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        nums.push_back(x);
    }

    int lar = nums[0];
    int sLar = INT_MIN;

    for(int i = 1; i < nums.size(); i++){
        if(lar <= nums[i]){
            sLar = lar;
            lar = nums[i];
        }
        if(sLar <= nums[i] && nums[i] < lar) sLar = nums[i];
    }

    cout << (lar-1) * (sLar-1);

    return 0;
}