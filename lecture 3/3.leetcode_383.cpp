#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
bool canConstruct(string ransomNote, string magazine)
{
    unordered_map<char, int> st1;
    for (char i : magazine)
    {
        st1[i]++;
    }

    for (auto i : ransomNote)
    {
        if (st1.find(i) != st1.end())
        {
            st1[i]--;
            if (st1[i] == 0)
            {
                st1.erase(i);
            }
        }
        else
        {
            return false;
        }
    }
    return true;
}
int main(){
string ransomNote = "a";
string magazine = "b";
}