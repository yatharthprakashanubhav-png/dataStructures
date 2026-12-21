#include <bits/stdc++.h>
using namespace std;

int firstUniqChar(string s) {
        int n = s.size();
        int str[26] = {0};
        for(int i = 0; i < n; i++){
            str[s[i] - 'a']++;
        }

        for(int i = 0; i < n; i++){
            if(str[s[i] - 'a'] == 1) return i;
        }
        return -1;
}

int main() {
    string s = "leetcode";

    cout << firstUniqChar(s);

    return 0;
}