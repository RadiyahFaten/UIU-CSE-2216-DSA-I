#include <iostream>

struct treeNode
{
    int val;
    treeNode *left;
    treeNode *right;
};

treeNode *createNode(int x)
{
    treeNode *n = new treeNode;
    n->val = x;
    n->left = nullptr;
    n->right = nullptr;
    return n;
}

void insertNode(treeNode *&root, int x)
{

    if (root == nullptr)
    {
        root = createNode(x);
        return;
    }
    if (x < root->val)
    {
        insertNode(root->left, x);
    }
    else if (x > root->val)
    {
        insertNode(root->right, x);
    }
}

treeNode *searchNode(treeNode *root, int x)
{

    treeNode *curr = root;

    while (curr != nullptr)
    {
        if (curr->val == x)
            return curr;
        if (x < curr->val)
            curr = curr->left;
        else
            curr = curr->right;
    }
}

treeNode* findMin(treeNode* root) {
    while(root && root->left) 
        root = root->left;
        return root;
}

void deleteNode(treeNode *&root, int x)
{

    if (root == nullptr)
        return;

    if (x < root->val)
        deleteNode(root->left, x);
    else if (x > root->val)
        deleteNode(root->right, x);
    else
    {
        // node found
        // no child
        if (!root->left && !root->right)
        {
            delete root;
            root = nullptr;
        }
        // when node has one child
        else if (!root->left)
        {
            treeNode *temp = root;
            root = root->right;
            delete temp;
        }
        else if (!root->right)
        {
            treeNode *temp = root;
            root = root->left;
            delete temp;
        }
        // when node has two child
        else
        {
            
        }
    }
}