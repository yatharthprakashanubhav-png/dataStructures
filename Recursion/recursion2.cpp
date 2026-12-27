#include<bits/stdc++.h>
using namespace std;
int power(int p , int q){
    if(q == 0) return 1;
    return p * power(p,q - 1);
}
int main(){
    int p,q;
    cout<<"Enter value of p and q : ";
    cin>>p>>q;

    cout<<"Answer is : "<<power(p,q);
    return 0;
}