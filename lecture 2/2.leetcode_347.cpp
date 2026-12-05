#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <unordered_map>
using namespace std;
typedef pair<int, int> pi;
vector<int> topKFrequent(vector<int> &nums, int k)
{
    vector<int>v;
    priority_queue<pi, vector<pi>, greater<pi>> pmq;
    unordered_map<int, int> map;
    for(int num:nums){
        map[num]++;
    }
    for(auto x:map){

        pmq.push({x.second,x.first});
        if (pmq.size() > k)
        {
            pmq.pop();
        }
    }
    while(pmq.size()>0){
        v.push_back(pmq.top().second);
        pmq.pop();
    }
    return v;
    
}
int main(){
    vector<int> nums = {1, 1, 1, 2, 2, 3};
    int k = 2;

    vector<int> ans = topKFrequent(nums,k);
    for (int temp : ans)
    {
        cout << temp << " ";
    }
}