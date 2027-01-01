#include<bits/stdc++.h>
using namespace std;
bool squareIsWhite(string coordinates) {
    int x = coordinates[0];
    int y = coordinates[1];
    if((x+y) % 2 == 0) return false;
    else return true;
    }
int main(){
    string coordinates1 = "a2";
    cout<<squareIsWhite(coordinates1)<<endl;

    string coordinates2 = "c5";
    cout<<squareIsWhite(coordinates2);

    return 0;
}