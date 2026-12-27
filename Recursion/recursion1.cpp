#include<bits/stdc++.h>
using namespace std;
int sum(int n){
    if(n>= 0 && n <= 9) return n;
    return n % 10 + sum(n / 10);
}
int main(){
    int n;
    cout<<"Enter value of n : ";
    cin>>n;

    cout<<"Sum of digits : "<<sum(n);
    return 0;
}