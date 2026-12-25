#include<bits/stdc++.h>
using namespace std;
void swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
    return;
}
int main(){ 
    int x = 13;
    int y = 22;

    int *pt1 = &x;
    int *pt2 = &y;

    swap(pt1, pt2);

    cout<<x<<" "<<y;
}