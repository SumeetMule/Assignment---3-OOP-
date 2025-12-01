#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main() {
    vector<int> nums = {2, 4, 9, 8, 7, -1, 0, 6};
    int target = 6;

    unordered_map<int, int> mp;  // Here it will stores the frequency.
    cout<<"Pairs are:"<<endl;

    for(int i = 0; i < nums.size(); i++){
        int x = nums[i];
        int y = target - x;

        //here if a complementary value exists, then it will print the found pair.
        if(mp[y] > 0){
            cout<<"("<<y<<","<<x<<")\n";
            mp[y]--; //here it will reduce the count to avoid duplicates.
        } 
        else{
            mp[x]++;
        }
    }
    return 0;
}
