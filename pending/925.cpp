#include <bits/stdc++.h>
using namespace std;

bool isLongPressedName(string name, string typed) {
    int i = 0;
    int j = 0;

    while(j < typed.size()){
        if(i < name.size() && name[i] == typed[j]){
            i++;
            j++;
        }
        else if(j > 0 && typed[j] == typed[j-1]){
            j++;
        }
        else{
            return false;
        }
    }
    return i == name.size();
}

int main() {
    string name, typed;
    cin>>name>>typed;

    cout<<boolalpha<<isLongPressedName(name,typed);

    return 0;
}