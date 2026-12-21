#include <bits/stdc++.h>
using namespace std;

int firstUniqChar(string s) {
        int n = s.size();
        for(int i = 0; i < n; i++){
            int count = 1;
            for(int j = 0; j < n; j++){
                if(i == j) continue;
                if(s[i] == s[j]) count++;
            }
            if(count == 1) return i;
        }
        return -1;
}

int main() {
    string s = "leetcode";

    cout << firstUniqChar(s);

    return 0;
}