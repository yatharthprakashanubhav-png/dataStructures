#include<bits/stdc++.h>
using namespace std;
void ans(string str, char ch, int *first, int *last){
    for(int i = 0; i < str.size(); i++){
        if(str[i] == ch){
            *first = i;
            break;
        }
    }

    for(int i = str.size()-1; i > 0; i--){
        if(str[i] == ch){
            *last = i;
            break;
        }
    }
    return;
}
    
int main(){ 
    string str = "aaaaabc";
    char ch = 'a';
    int first = -1;
    int last = -1;

    int *pf = &first;
    int *pl = &last;

    ans(str,ch,pf,pl);

    cout<<*pf<<" "<<*pl;

    return 0;
}