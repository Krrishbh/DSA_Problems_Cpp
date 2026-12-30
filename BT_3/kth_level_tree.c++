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

void kthhelper(Node *root, int k, int curr)
{
    if (root == NULL)
    {
        return;
    }
    if (curr == k)
    {
        cout << root->data << " ";
        return;
    }
    kthhelper(root->left, k, curr+1);
    kthhelper(root->right, k, curr+1);
}
void kthLevel(Node *root, int k)
{
    kthhelper(root, k, 1);
    cout << endl;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    kthLevel(root, 3);

    return 0;
}