#include <bits/stdc++.h>
using namespace std;

void swap(char &ch1, char &ch2){
    char temp = ch1;
    ch1 = ch2;
    ch2 = temp;
    return;
}

string reverseStr(string s, int k) {
    for(int l = 0; l < s.size(); l += k*2){
        int i = l;
        int j = min(l + k - 1 , (int)s.size()-1);
        while(i < j){
            swap(s[i], s[j]);
            i++;
            j--;
        }
    }
    return s;
}

int main(){
    string s;
    int k;
    cin>>s;
    cin>>k;
    cout<<reverseStr(s, k);
    return 0;
}
