#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    unordered_map<string, int> map;
    map.insert({"raghav", 76});
    map.insert({"suhani", 90});
    map.insert({"dilbhai", 96});
    map.insert({"teribandi", 90});
    cout << map["suhani"]<<endl;  // it print the value
    cout << map.size() << endl;
    map["anant"]; // if it does not exist it add to in the map with the second val=0;
    cout << map.size() << endl;
    cout << map["anant"] << endl;   // zero
    cout << map["dev"] << endl;     // if it does not exist it add to in the map with the second val=0;
    cout << map.size() << endl;
    // for(pair<string,int> ans:map){
    //     cout<<map[ans.first]<<" ";
    // }
    for(auto ans:map){
        cout<<map[ans.first]<<" ";
    }
    for (auto ans : map)
    {
        cout << ans.first << " ";
    
    }
    for (auto ans : map)
    {
        cout << ans.second << " ";
    }
}