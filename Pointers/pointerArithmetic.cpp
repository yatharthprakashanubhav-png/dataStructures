#include<bits/stdc++.h>
using namespace std; 
int main(){
    int arr[2] = {1,30};
    int *ptr = &arr[0];

    cout<<ptr<<" "<<*ptr<<endl;
    cout<<ptr<<" "<<*ptr++;
}