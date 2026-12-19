// find the sum of all numbers between x to y where x<=y;
#include<iostream>
using namespace std;
int method1(int x, int y){
    int sum = 0;
    for(int i = x; i <= y; i++){
        sum += i;
    }
    return sum;
}
int method2(int x, int y){
    //using AP
    int n = y - x + 1;
    int a = x;
    int d = 1;
    // sum of n terms
    int sum = (n * (2*a + (n-1) * d)) / 2;
    return sum;
}
int main(){
    cout<<method1(2,6)<<endl;
    cout<<method2(2,6);
}