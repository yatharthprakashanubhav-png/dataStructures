#include <iostream>
#include <vector>
using namespace std;
void swap(char &ch1, char &ch2){
    char temp = ch1;
    ch1 = ch2;
    ch2 = temp;
    return;
}
void reverseString(vector<char>& s) {
    int n = s.size();
    for(int i = 0 , j = n-1; i <= j; i++, j--){
        swap(s[i],s[j]);
    }
}

int main() {
    vector<char> s = {'h','e','l','l','o'};

    reverseString(s);

    for(int i = 0; i < s.size(); i++){
        cout << s[i];
    }

    return 0;
}