#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int countKDifference(vector<int> &nums, int k)
{
    unordered_map<int, int> map;
    for (int ele : nums)
    {
        map[ele]++;
    }
    int a = 0;
    for (auto ans : map)
    {
        if (map.find(ans.first - k) != map.end())
        {
            a += ans.second * map[ans.first - k];
        }
    }
    return a;
}
int main()
{
    vector<int> nums = {1, 2, 2, 1};
    int k = 1;
    cout << countKDifference(nums,k);
}