#include <bits/stdc++.h>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
        int size = strs.size();
        string ans = "";
        if(strs.empty()) return "";
        sort(strs.begin(),strs.end());
        int i = 0;
        while(i < min(strs[0].size(),strs[size-1].size())){
            if(strs[0][i] == strs[size-1][i]) ans +=  strs[0][i];
            else break;
            i++;
        }
        return ans;
}

int main() {
    vector<string> strs = {"flower", "flow", "flight"};

    cout << longestCommonPrefix(strs);

    return 0;
}