#include<iostream>
#include<unordered_map>
#include<queue>
using namespace std;

int main(){
    int a[] = {1,2,2,2,3,4,4,4,4};
    int n = 9, k = 2;

    unordered_map<int, int> m;

    //here it will count the frequency.
    for(int i = 0; i < n; i++){
        m[a[i]]++;
    }

    //here it will create a max heap of pair of integers.
    priority_queue<pair<int,int>> p;

    //here it will push the (frequency, number).
    for(auto x : m){
        p.push({x.second, x.first});
    }

    //here it will print the top k elements.
    while(k--){
        cout<<p.top().second<<endl;
        p.pop();
    }
    return 0;
}
