#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[5] = {1,45,36,42,5};
    
    int (*ptr)[5] = &arr;
    cout<<ptr<<" "<<arr<<" "<<*ptr<<" "<<*arr<<endl; //0x261fe68 0x261fe68 0x261fe68 1
    return 0;
}