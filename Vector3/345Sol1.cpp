#include <iostream>
#include <string>
using namespace std;

void swap(char &ch1, char &ch2){
    char temp = ch1;
    ch1 = ch2;
    ch2 = temp;
    return;
}

string reverseVowels(string s) {
    int n = s.size();
    int i = 0;
    int j = n - 1;

    while(i < j){
        if(s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u' &&
           s[i] != 'A' && s[i] != 'E' && s[i] != 'I' && s[i] != 'O' && s[i] != 'U'){
            i++;
        }
        else if(s[j] != 'a' && s[j] != 'e' && s[j] != 'i' && s[j] != 'o' && s[j] != 'u' &&
                s[j] != 'A' && s[j] != 'E' && s[j] != 'I' && s[j] != 'O' && s[j] != 'U'){
            j--;
        }
        else{
            swap(s[i], s[j]);
            i++;
            j--;
        }
    }

    return s;
}

int main(){
    string s = "IceCreAm";

    cout << reverseVowels(s);

    return 0;
}