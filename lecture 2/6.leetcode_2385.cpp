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

int amountOfTime(TreeNode *root, int start)
{
    TreeNode *src=finder(root,start);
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