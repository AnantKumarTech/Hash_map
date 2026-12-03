#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
int countDistinct(vector<int> &arr)
{
    unordered_set<int> st;
    for (int i = 0; i < arr.size(); i++)
    {
        st.insert(arr[i]);
    }
    return st.size();
}
int main(){
    vector<int> arr = {2, 2, 3, 2};
    cout << countDistinct(arr);
}