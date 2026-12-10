#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
using namespace std;
vector<vector<string>> groupAnagrams(vector<string> &strs)
{
    vector<vector<string>> ans;
    unordered_map<string, vector<string>> map;
    for (int i = 0; i < strs.size(); i++)
    {
        string s = strs[i];
        sort(s.begin(), s.end());
        if (map.find(s) != map.end())
        {
            map[s].push_back(strs[i]);
        }
        else
        {
            vector<string> v = {strs[i]};
            map.insert({s, v});
        }
    }
    for (auto x : map)
    {
        ans.push_back(x.second);
    }
    return ans;

}
int main(){
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    
}