#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
vector<int> intersection(vector<int> &a, vector<int> &b)
{
    vector<int> ans;
    unordered_set<int> st1;
    for (int i : a)
    {
        st1.insert(i);
    }
    
    for (auto i : b)
    {
        if (st1.find(i) != st1.end())
        {
            st1.erase(i);
            ans.push_back(i);
        }
    }
    return ans;
}
int main()
{
    vector<int> nums1 = {1, 2, 2, 1};
    vector<int> nums2 = {2, 2};
}
