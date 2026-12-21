#include <iostream>
#include <string>
using namespace std;

bool canConstruct(string ransomNote, string magazine) {
    int str1[26] = {0};
    int str2[26] = {0};

    for(int i = 0; i < ransomNote.size(); i++){
        str1[ransomNote[i]-97]++;
    }

    for(int i = 0; i < magazine.size(); i++){
        str2[magazine[i]-97]++;
    }

    for(int i = 0; i < 26; i++){
        if(str1[i] > str2[i]) return false;
    }
    return true;
}

int main() {
    string ransomNote = "aab";
    string magazine = "aabbcc";

    cout << boolalpha << canConstruct(ransomNote, magazine);

    return 0;
}