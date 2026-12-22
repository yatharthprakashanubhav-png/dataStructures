#include <bits/stdc++.h>
using namespace std;

char findTheDifference(string s, string t) {
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    for(int i = 0; i < s.size(); i++){
        if(t[i] != s[i]) return t[i];
    }
    return t[t.size()-1];
}

int main(){
    string s, t;
    cin >> s >> t;

    cout << findTheDifference(s,t);

    return 0;
}