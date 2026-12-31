#include<bits/stdc++.h>
using namespace std;

string interpret(string command) {
    int g = 0;
    int o = 0;
    int al = 0;
    string ans = "";
    for(int i = 0; i < command.size(); i++){
        if(command[i] == 'G'){
            ans += 'G';
        }
        else if(command[i] == '('){
            if(command[i+1] == ')'){
                ans += 'o';
                i++;
            }
            else{
                ans += "al";
                i += 3;
            }
        }
    }
    return ans;
}

int main(){
    string command = "G()(al)";
    cout<<interpret(command);
    return 0;
}