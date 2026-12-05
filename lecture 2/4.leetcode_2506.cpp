#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
using namespace std;
bool isSimilar(string a,string b){
unordered_set<char>st1;
unordered_set<char>st2;
for(char i:a){
    st1.insert(i);
}
for (char i : b)
{
    st2.insert(i);
}
for(auto i:st2){
    if (st1.find(i) == st1.end()) return false;
}
for (auto i : st1)
{
    if (st2.find(i) == st2.end())
        return false;
}
return true;
}
int similarPairs(vector<string> &words)
{
    int count=0;
    for (int i = 0; i < words.size(); i++)
    {
       for(int j=i+1;j<words.size();j++){
        if(isSimilar(words[i],words[j])){
            count++;
        }
       }
    }
    return count;
}
int main(){
    vector<string> words = {"aba", "aabb", "abcd", "bac", "aabc"};
    cout << similarPairs(words);
}