<<<<<<< HEAD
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
bool rootTONode(Node *root, int n, vector<int> &path) // O(n)
{
    if (root == NULL)
    {
        return false;
    }
    path.push_back(root->data);

    if (root->data == n)
    {
        return true;
    }
    bool isLeft = rootTONode(root->left, n, path);
    bool isRight = rootTONode(root->right, n, path);

    if (isLeft || isRight)
    {
        return true;
    }
    path.pop_back();
    return false;
}

Node *LCA2(Node *root, int n1, int n2)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data == n1 || root->data == n2)
    {
        return root;
    }
    Node *leftLCA = LCA2(root->left, n1, n2);
    Node *rightLCA = LCA2(root->right, n1, n2);

    if (leftLCA && rightLCA)
    {
        return root;
    }
    return leftLCA == NULL ? rightLCA : leftLCA;
}

int distNode(Node *root, int n)
{
    if (root == NULL)
    {
        return -1;
    }
    if (root->data == n)
    {
        return 0;
    }
    int L = distNode(root->left, n);
    if (L != -1)
    {
        return L + 1;
    }
    int R = distNode(root->right, n);
    if (R != -1)
    {
        return R + 1;
    }
    return -1;
}

int minDistNode(Node *root, int n1, int n2)   //O(n)
{
    if (root == NULL)
    {
        return -1;
    }
    Node *lca = LCA2(root, n1, n2);     //O(n)
    int dist1 = distNode(lca, n1);
    int dist2 = distNode(lca, n2);

    return dist1 + dist2;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    cout << minDistNode(root, 5, 3);
    return 0;
=======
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
bool rootTONode(Node *root, int n, vector<int> &path) // O(n)
{
    if (root == NULL)
    {
        return false;
    }
    path.push_back(root->data);

    if (root->data == n)
    {
        return true;
    }
    bool isLeft = rootTONode(root->left, n, path);
    bool isRight = rootTONode(root->right, n, path);

    if (isLeft || isRight)
    {
        return true;
    }
    path.pop_back();
    return false;
}

Node *LCA2(Node *root, int n1, int n2)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data == n1 || root->data == n2)
    {
        return root;
    }
    Node *leftLCA = LCA2(root->left, n1, n2);
    Node *rightLCA = LCA2(root->right, n1, n2);

    if (leftLCA && rightLCA)
    {
        return root;
    }
    return leftLCA == NULL ? rightLCA : leftLCA;
}

int distNode(Node *root, int n)
{
    if (root == NULL)
    {
        return -1;
    }
    if (root->data == n)
    {
        return 0;
    }
    int L = distNode(root->left, n);
    if (L != -1)
    {
        return L + 1;
    }
    int R = distNode(root->right, n);
    if (R != -1)
    {
        return R + 1;
    }
    return -1;
}

int minDistNode(Node *root, int n1, int n2)   //O(n)
{
    if (root == NULL)
    {
        return -1;
    }
    Node *lca = LCA2(root, n1, n2);     //O(n)
    int dist1 = distNode(lca, n1);
    int dist2 = distNode(lca, n2);

    return dist1 + dist2;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    cout << minDistNode(root, 5, 3);
    return 0;
>>>>>>> 52122b2 (Merge GitHub and local repository)
}