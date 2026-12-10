#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
bool isIsomorphic(string s, string t)
{
    unordered_map<char, char> st1;
    unordered_map<char, char> st2;
    for (int i = 0; i < s.length(); i++)
    {
        if (st1.find(s[i]) != st1.end())
        {
            if (st1[s[i]] != t[i])
            {
                return false;
            }
        }
        else
        {
            st1.insert({s[i], t[i]});
        }
        if (st2.find(t[i]) != st2.end())
        {
            if (st2[t[i]] != s[i])
            {
                return false;
            }
        }
        else
        {
            st2.insert({t[i], s[i]});
        }
    }
    return true;
}
int main()
{
    string s = "egg";
    string t = "add";
}