#include <iostream>
#include <string>
using namespace std;

void swap(char &ch1, char &ch2){
    char temp = ch1;
    ch1 = ch2;
    ch2 = temp;
    return;
}
string reverseWords(string s) {
    int n = s.size();
    int k = 0;
    int l = 0;
    for(int i = 0; i <= n; i++){
        if(i == n || s[i] == ' '){
            l = i - 1;
            while(k < l){
                swap(s[k], s[l]);
                k++;
                l--;
            }
            k = i + 1;
            l = i + 1;
        }
        else{
            l++;
        }
    }
    return s;
}
int main(){
    string s = "Let's code";
    cout << reverseWords(s);
    return 0;
}