#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }
        for(auto h:map){
            if(h.second>1){
                return true;
            }
        }
        return false;
}
int main(){
    vector<int> nums = {1, 2, 3, 1};
    cout << containsDuplicate(nums);
}
