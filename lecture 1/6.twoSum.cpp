#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
bool twoSum(vector<int> &arr, int target)
{
    unordered_set<int> st;

    for (int i = 0; i < arr.size(); i++)
    {

        if (st.find(target - arr[i]) != st.end())
        {
            return true;
        }

        st.insert(arr[i]);
    }

    return false;
}
int main()
{
    vector<int> arr = {0, -1, 2, -3, 1};
    int target=-2;
    cout << twoSum(arr, target);
}