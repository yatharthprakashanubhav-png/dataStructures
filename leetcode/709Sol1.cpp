#include <bits/stdc++.h>
using namespace std;

string toLowerCase(string s) {
    for(int i = 0; i < s.size(); i++){
        s[i] = tolower(s[i]);
    }
    return s;
}

int main(){
    string s;
    getline(cin,s);

    cout << toLowerCase(s);

    return 0;
}