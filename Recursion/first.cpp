#include<bits/stdc++.h>
using namespace std;
int fac(int a){
    if(a == 1) return 1;
    return a * fac(a - 1);
}
int main(){
    int a;
    cout<<"Enter value : ";
    cin>>a;
    cout<<"Factorial : "<<fac(a);
}