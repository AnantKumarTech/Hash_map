#include <iostream>
#include <climits>
#include <vector>
#include <unordered_set>
using namespace std;
vector<int> findMissingElements(vector<int> &nums)
{
    unordered_set<int> set;
    int mini = INT_MAX;
    int maxi = INT_MIN;
    for (int i = 0; i < nums.size(); i++)
    {
        maxi = max(maxi, nums[i]);
        mini = min(mini, nums[i]);
        set.insert(nums[i]);
    }
    vector<int> ans;
    for (int i = mini + 1; i < maxi; i++)
    {
        if (set.find(i) == set.end())
        {
            ans.push_back(i);
        }
    }
    return ans;
}

int main()
{
    vector<int> arr = {2, 2, 5, 2};

    vector<int> ans = findMissingElements(arr);
    for(int temp:ans){
        cout<<temp<<" ";
    }
}