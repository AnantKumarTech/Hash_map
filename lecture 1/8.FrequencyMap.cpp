#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int main(){
    vector<int>arr={3,5,7,8,8,5,3,4,2,4,6,7};
    unordered_map<int, int> map;
    for (int ele : arr)
    {
        // if (map.find(ele) == map.end())
        // {
        //     map[ele]=1;
        // }
        // else{
        //     map[ele] = map[ele]+1;
        // }
        map[ele]++;
    }
    for (auto ans : map)
    {
        cout << ans.first << " "<<ans.second<<endl;
    }
}