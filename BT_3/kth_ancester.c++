#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};

static int idx = -1;

Node *buildTree(vector<int> nodes)
{ // O(n); n is size of nodes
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

int kthAncester(Node *root, int n, int k)
{
    if (root == NULL)
    {
        return -1;
    }
    if (root->data == n)
    {
        return 0;
    }
    int leftSub = kthAncester(root->left, n, k);
    int rightSub = kthAncester(root->right, n, k);

    if (leftSub == -1 && rightSub == -1)
    {
        return -1;
    }
    int validNum = leftSub == -1 ? rightSub : leftSub;
    if (validNum + 1 == k)
    {
        cout << "Ktn ancester: " << root->data << endl;
    }
    return validNum + 1;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
   kthAncester(root, 5, 2);
    return 0;
}
