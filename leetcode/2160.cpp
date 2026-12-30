#include<bits/stdc++.h>
using namespace std;

int main() {
    int num;
    cin >> num;

    int new1;
    int new2;
    vector<int> v;
    while(num != 0){
        v.push_back(num % 10);
        num /= 10;
    }
    sort(v.begin(), v.end());
    new1 = v[0] * 10 + v[2];
    new2 = v[1] * 10 + v[3];
    cout << new1 + new2;

    return 0;
}