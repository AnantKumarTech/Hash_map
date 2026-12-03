#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
vector<int> twoSum(vector<int> &nums, int target)
{
    unordered_map<int, int> map;
    vector<int> ans(2);
    for (int i = 0; i < nums.size(); i++)
    {
        if (map.find(target - nums[i]) != map.end())
        {
            ans[0] = map[target - nums[i]];
            ans[1] = i;
            break;
        }
        else
        {
            map.insert({nums[i], i});
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> ans = twoSum(nums,target);
    for (int temp : ans)
    {
        cout << temp << " ";
    }
}