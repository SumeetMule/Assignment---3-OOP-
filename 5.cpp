#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<pair<int,int>> a = {{1,3}, {2,4}, {5,7}, {6,8}};
    sort(a.begin(), a.end());

    vector<pair<int,int>> ans;

    for(int i = 0; i < a.size(); i++){
        //here it will check if result is empty or if there is no overlap.
        if(ans.empty() || a[i].first > ans.back().second){
            ans.push_back(a[i]);
        }
        //here it will check the overlap case.
        else{
            ans.back().second = max(ans.back().second, a[i].second);
        }
    }

    cout<< "Merged Intervals:\n";
    for(int i = 0; i < ans.size(); i++){
        cout<<"("<<ans[i].first<<", "<<ans[i].second<<")\n";
    }
    return 0;
}
