#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[5] = {1,45,36,42,5};
    int *ptr = arr;

    cout<<ptr<<endl;
    cout<<arr<<endl;
    cout<<&arr[0]<<endl;

    cout<<*arr<<endl;
    cout<<*(arr + 0)<<endl;
    cout<<*(arr + 1)<<endl;
    cout<<*(arr + 2)<<endl;
    cout<<*(arr + 3)<<endl;

    for(int i = 0; i < 5; i++){
        cout<<*(arr + i)<<" ";
    } // we can call pass by using only a pointer 
    cout<<endl;
    for(int i = 0; i < 5; i++){
        cout<<arr[i]<<" ";    // *(arr + i) = arr[i]
    }
}