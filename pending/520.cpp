#include <bits/stdc++.h>
using namespace std;

bool detectCapitalUse(string word) {
    if(word.size() == 0 || word.size() == 1) return true;
    if(islower(word[0])){
        for(int i = 1; i < word.size(); i++){
            if(!islower(word[i])){
                return false;
            }
        }
        return true;
    }
    else{
        if(islower(word[1])){
            for(int i = 2; i < word.size(); i++){
                if(!islower(word[i])) return false;
            }
            return true;
        }
        else{
            for(int i = 2; i < word.size(); i++){
                if(!isupper(word[i])) return false;
            }
            return true;
        }
    }
    return true;
}

int main(){
    string word;
    cin >> word;

    cout << detectCapitalUse(word);

    return 0;
}