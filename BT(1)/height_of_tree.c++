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
int heightTree(Node *root)
{
    if (root == NULL)
        return 0;
    int leftH = heightTree(root->left);
    int rightH = heightTree(root->right);
    int currH = max(leftH, rightH) + 1;
    return currH;
}

int countNode(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    int leftC = countNode(root->left);
    int rightC = countNode(root->right);
    int currCount = leftC + rightC + 1;
    return currCount;
}

int sumNode(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    int leftSum = sumNode(root->left);
    int rightSum = sumNode(root->right);

    int currTotal = leftSum + rightSum + root->data;
    // cout<<"Curr Sum: "<<currTotal<<endl;
    return currTotal;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    cout << "Height of tree " << heightTree(root) << endl;
    cout << "Number of nodes in tree is " << countNode(root) << endl;
    cout<<"Sum of nodes: "<<sumNode(root);

    return 0;
}