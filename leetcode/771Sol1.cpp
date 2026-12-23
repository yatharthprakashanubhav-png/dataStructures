#include <bits/stdc++.h>
using namespace std;

int numJewelsInStones(string jewels, string stones) {
    int count = 0;

    for(int i = 0; i < stones.size(); i++){
        for(int j = 0; j < jewels.size(); j++){
            if(jewels[j] == stones[i]){
                count++;
                break;
            }
        }
    }
    return count;
}

int main() {
    string jewels, stones;
    cin>>jewels>>stones;

    cout<<numJewelsInStones(jewels,stones);

    return 0;
}