#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
using namespace std;
int countWords(vector<string> &words1, vector<string> &words2)
{

    unordered_map<string, int> mp1, mp2;

    for (string s : words1)
    {
        mp1[s]++;
    }

    for (string s : words2)
    {
        mp2[s]++;
    }

    int ans = 0;

    for (auto it : mp1)
    {
        if (it.second == 1 && mp2[it.first] == 1)
        {
            ans++;
        }
    }

    return ans;
}

int main()
{
    vector<string> words1 = {"leetcode", "is", "amazing", "as", "is"};
    vector<string> words2 = {"amazing", "leetcode", "is"};
}