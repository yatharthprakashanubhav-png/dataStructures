#include <bits/stdc++.h>
using namespace std;

int countSegments(string s) {
    int count = 0;
    bool flag = true;

    for(int i = 0; i < s.size(); i++){
        if(s[i] != ' ' && flag == true){
            count++;
            flag = false;
        }
        else if(s[i] == ' '){
            flag = true;
        }
    }
    return count;
}

int main() {
    string s;
    getline(cin,s);

    cout<<countSegments(s);

    return 0;
}