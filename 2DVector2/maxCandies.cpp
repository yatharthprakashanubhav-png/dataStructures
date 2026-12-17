#include <iostream>
#include <vector>
using namespace std;
vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies){
    vector<bool> check;
        for(int i = 0; i < candies.size(); i++){
            bool flag = true;
            for(int j = 0; j < candies.size(); j++){
                if(i==j) continue;
                if(candies[i] + extraCandies < candies[j]){
                    flag = false;
                    break;
                }
            }
            check.push_back(flag);
        }
        return check;
}
void display(vector<bool> v){
    for(int i = 0; i < v.size(); i++){
        cout<<v[i]<<" ";
    }
    return;
}
int main(){
    int n;
    cout<<"Enter number of children : ";
    cin>>n;

    vector<int> candies;
    for(int i = 0; i < n; i++){
        int ele;
        cin>>ele;
        candies.push_back(ele);
    }

    int extraCandies;
    cout<<"Enter extra candies : ";
    cin>>extraCandies;

    vector<bool> v = kidsWithCandies(candies, extraCandies);
    display(v);
}