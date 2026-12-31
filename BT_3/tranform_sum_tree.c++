#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        left = right = NULL;
    }
};

static int idx = -1;

Node *buildTree(vector<int> nodes)
{
    idx++;
    if (nodes[idx] == -1)
    {
        return NULL;
    }
    Node *currNode = new Node(nodes[idx]);
    currNode->left = buildTree(nodes);
    currNode->right = buildTree(nodes);
    return currNode;
}

int transformSum(Node *root)
{
    if (root == NULL)
        return 0;
    int currData = root->val;
    int leftSum = transformSum(root->left);
    int rightSum = transformSum(root->right);
    root->val = leftSum+rightSum;
    if(root->left!=NULL){
        root->val+=root->left->val;
    }
    if(root->right!=NULL){
        root->val+=root->right->val;
    }
    return currData;
}
void inOrder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    inOrder(root->left);
    cout << root->val << " ";
    inOrder(root->right);
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    transformSum(root);
    inOrder(root);
    return 0;
}