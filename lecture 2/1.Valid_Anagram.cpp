// Given two strings s and t, return true if t is an anagram of s, and false otherwise.
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;
// method 1
// bool isAnagram(string s, string t)
// {
//     sort(s.begin(), s.end());
//     sort(t.begin(), t.end());
//     if (s == t)
//     {
//         return true;
//     }
//     else
//     {
//         return false;
//     }
// }

// method 2
bool isAnagram(string s, string t)
{
    unordered_map<int,int>map;
    for(char i:s){
        map[i]++;
    }
    for (char i : t)
    {
        map[i]--;
        if(map[i]==0) map.erase(i);
    }
    return (map.size()==0);
}
int main(){
    string s = "anagram";
    string t = "nagaram";
    cout << isAnagram(s,t);
}