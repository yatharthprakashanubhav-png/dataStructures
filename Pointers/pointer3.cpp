#include<bits/stdc++.h>
using namespace std;
int main(){
    // // Null pointer
    // int a;
    // int *ptr = NULL;
    // int *ptr1 = 0;
    // int *ptr2 = '\0';
    // cout<<*ptr<<" "<<ptr1<<" "<<ptr2;
    // // 0 0 0

    // int *ptr = NULL;
    // {
    //     int a = 23;
    //     ptr = &a;
    //     cout<<ptr<<" "<<*ptr<<endl;
    // }
    // cout<<ptr<<" "<<*ptr<<endl;

    // float f = 13.5;
    // int a = 23;
    // void *ptr = &f;
    // ptr = &a;

    // cout<<*ptr;

    //We can type caste the void pointer
    
    int a = 23;
    float b = 24.56;
    void *ptr = &b;

    int *intPointer = (int *)ptr;

    cout<<*intPointer<<endl;
    return 0;
}