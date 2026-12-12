#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <unordered_map>
#include <unordered_set>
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
TreeNode *finder(TreeNode *root, int start)
{
    if (root == NULL)
    {
        return NULL;
    }

    if (root->val == start)
    {
        return root;
    }

    TreeNode *leftAns = finder(root->left, start);

    if (leftAns != NULL)
    {
        return leftAns;
    }

    TreeNode *rightAns = finder(root->right, start);

    return rightAns;
}
void traverse(TreeNode *root, unordered_map<TreeNode *, TreeNode *> &map)
{
    if (root == NULL)
    {
        return;
    }
    if (root->left != NULL)
        map.insert({root->left, root});
    if (root->right != NULL)
        map.insert({root->right, root});
    traverse(root->left, map);

    traverse(root->right, map);
}
int amountOfTime(TreeNode *root, int start)
{
    TreeNode *startAddress = finder(root, start);
    unordered_map<TreeNode *, TreeNode *> map;
    traverse(root, map);
    unordered_set<TreeNode *> set;
    queue<pair<TreeNode *, int>> q;
    int maxi = INT_MIN;
    q.push({startAddress, 0});
    set.insert(startAddress);
    while (q.size() != 0)
    {
        TreeNode *front = q.front().first;
        int data = q.front().second;
        if (map.find(front) != map.end())
        {
            TreeNode *parent = map[front];

            if (set.find(parent) == set.end())
            {
                q.push({parent, data + 1});
                set.insert(parent);
            }
        }
        maxi = max(maxi, data);
        q.pop();
        if (front->left != NULL && set.find(front->left) == set.end())
        {
            q.push({front->left, data + 1});
            set.insert(front->left);
        }

        if (front->right != NULL && set.find(front->right) == set.end())
        {
            q.push({front->right, data + 1});
            set.insert(front->right);
        }
    }
    return maxi;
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
   
}