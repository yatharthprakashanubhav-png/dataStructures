#include <iostream>
#include <vector>
using namespace std;
  vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> check;
        int maxCandies = candies[0];
        for(int i = 1; i < candies.size(); i++){
            if(candies[i] > maxCandies) maxCandies = candies[i];
        }
        for(int i = 0; i < candies.size(); i++){
            if(candies[i] + extraCandies < maxCandies) check.push_back(false);
            else check.push_back(true);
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