#include<bits/stdc++.h>
using namespace std;
int fibonacci(int n){
    int b = -1;
    int a = 1;
    int num = 0;
    for(int i = 0; i <= n; i++){
        num = a + b;
        b = a;
        a = num;
    }
    return num;
}
int main(){
    int n;
    cout<<"Enter value of n : ";
    cin>>n;

    cout<<"The "<<n<<"th fibonacci number is : "<<fibonacci(n);
    return 0;
}