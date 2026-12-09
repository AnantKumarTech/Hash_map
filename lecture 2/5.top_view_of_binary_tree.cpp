#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;
class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int val)
    {
        this->val = val;
        left = right = NULL;
    }
};
vector<int> topView(TreeNode *root)
{
    vector<int> ans;
    int maxi = INT_MIN;
    int mini = INT_MAX;
    unordered_map<int, int> map;
    queue<pair<TreeNode *, int>> q;
    q.push({root, 0});
    while (q.size() != 0)
    {
        auto front = q.front().first;
        if (map.find(q.front().second) == map.end())
        {
            map.insert({q.front().second, front->val});
        }
        maxi = max(maxi, q.front().second);
        mini = min(mini, q.front().second);
        int hd = q.front().second;
        q.pop();
        if (front->left != NULL)
            q.push({front->left, hd - 1});
        if (front->right != NULL)
            q.push({front->right, hd + 1});
    }
    for (int i = mini; i <= maxi; i++)
    {
        ans.push_back(map[i]);
    }
    return ans;
}

int main()
{
    TreeNode *a = new TreeNode(1);
    TreeNode *b = new TreeNode(2);
    TreeNode *c = new TreeNode(3);
    TreeNode *d = new TreeNode(4);
    TreeNode *e = new TreeNode(5);
    TreeNode *f = new TreeNode(6);
    a->left = b;
    a->right = d;
    b->left = c;
    b->right = e;
    d->left = f;
    //   cout<<a->val<<endl;
    //   cout<<a->left->val<<endl;
    //   cout<<a->left->left->val<<endl;
    //   cout<<a->right->val<<endl;
    //   cout<<a->left->right->val<<endl;
    //   cout<<a->right->left->val<<endl;
    vector<int> ans = topView(a);
    for (int temp : ans)
    {
        cout << temp << " ";
    }
}