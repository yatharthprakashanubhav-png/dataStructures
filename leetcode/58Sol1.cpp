#include <bits/stdc++.h>
using namespace std;

int lengthOfLastWord(string s) {
        int n = s.size();
        int length = 0;
        bool flag = false;
        for(int i = n-1; i >= 0; i--){
            if(s[i] == ' ' && flag == false){
                continue;
            }
            flag = true;
            if(s[i] == ' ') break;
            length++;
        }
        return length;
}

int main() {
    string s = "Hello World";

    cout << lengthOfLastWord(s);

    return 0;
}