#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int sumOfUnique(vector<int> &nums)
{
    unordered_map<int, int> hm;
    for (int ele : nums)
    {
        hm[ele]++;
    }
    int sum = 0;
    for (auto ele : hm)
    {
        if (ele.second == 1)
        {
            sum += ele.first;
        }
    }
    return sum;
}
int main()
{
    vector<int> arr = {2, 2, 3, 2};
    cout << sumOfUnique(arr);
}