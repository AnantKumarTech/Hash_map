#include <iostream>
#include <queue>
#include <unordered_set>
using namespace std;

int main()
{
    unordered_set<int> set;
    set.insert(10);
    set.insert(20);
    set.insert(30);
    set.insert(40);
    set.insert(40);
    set.insert(50);
    set.insert(60);
    cout<<set.size()<<endl;
    cout << (set.find(90) != set.end()) << endl; // if (st.contains(90))
    set.erase(60);
    cout << set.size() << endl;
    cout << (set.find(90) != set.end()) << endl;
    for(int ele:set){
        cout<<ele<<" ";
    }
}