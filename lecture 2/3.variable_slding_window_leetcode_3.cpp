#include <iostream>
#include <vector>
#include <climits>
#include <string>
#include <queue>
#include <unordered_set>
using namespace std;
int lengthOfLongestSubstring(string s)
{
    unordered_set<char> st;
    int maxlength = 0;
    int n = s.length();
    int i = 0;
    int j = 0;
    while (j < n)
    {
        if (st.find(s[j]) == st.end())
        {
            st.insert(s[j]);
            j++;
        }
        else
        {
            maxlength = max(maxlength, j - i);
            while (s[i] != s[j])
            {
                st.erase(s[i]);
                i++;
            }
            i++;
            j++;
        }
    }
    maxlength = max(maxlength, j - i);
    return maxlength;
}

int main(){
    string s = "abcabcbb";
    cout << lengthOfLongestSubstring(s);
}