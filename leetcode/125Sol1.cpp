#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s) {
    int n = s.size();
    int i = 0;
    int j = n-1;
    while(i < j){
        if(!isalnum(s[i])){
            i++;
            continue;
        }
        else if(!isalnum(s[j])){
            j--;
            continue;
        }
        if(tolower(s[i]) != tolower(s[j])) return false;
        i++;
        j--;
    }
    return true;
}

int main(){
    string s;
    getline(cin,s);

    cout << isPalindrome(s);

    return 0;
}