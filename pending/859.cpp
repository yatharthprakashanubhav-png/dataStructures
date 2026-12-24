#include <bits/stdc++.h>
using namespace std;

bool buddyStrings(string s, string goal) {
    if(s.size() != goal.size()){
        return false;
    }

    if(s == goal){
        int arr[26] = {0};

        for(int i = 0; i < s.size(); i++){
            arr[s[i] - 'a']++;
            if(arr[s[i] - 'a'] > 1){
                return true;
            }
        }

        return false;
    }

    int first = -1;
    int second = -1;

    for(int i = 0; i < s.size(); i++){
        if(s[i] != goal[i]){
            if(first == -1){
                first = i;
            }
            else if(second == -1){
                second = i;
            }
            else{
                return false;
            }
        }
    }

    return second != -1 &&
           s[first] == goal[second] &&
           s[second] == goal[first];
}

int main() {
    string s, goal;
    cin>>s>>goal;

    cout<<boolalpha<<buddyStrings(s,goal);

    return 0;
}