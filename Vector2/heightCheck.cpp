#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> heights;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        heights.push_back(x);
    }

    vector<int> v = heights;
    sort(v.begin(), v.end());
    
    int count = 0;
    for(int i = 0; i < heights.size(); i++){
        if(heights[i] != v[i]) count++;
    }

    cout << count;

    return 0;
}