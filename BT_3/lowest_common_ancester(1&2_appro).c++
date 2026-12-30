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
bool rootTONode(Node* root, int n, vector<int> &path)    //O(n)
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

int LCA(Node *root, int n1, int n2) //O(n)
{
    if (root == NULL)
    {
        return -1;
    }
    vector<int> path1;
    vector<int> path2;
    int lca = -1;

    rootTONode(root, n1, path1);
    rootTONode(root, n2, path2);

    for (int i = 0, j = 0; i < path1.size() && j < path2.size(); i++, j++)
    {
        if (path1[i] != path2[j])
        {
            return lca;
        }
        lca = path1[i];
    }
    return lca;
}

Node*  LCA2(Node* root,int n1,int n2){
    if(root==NULL){
        return NULL;
    }
    if(root->data==n1 || root->data==n2){
        return root;
    }
    Node* leftLCA = LCA2(root->left,n1,n2);
    Node* rightLCA = LCA2(root->right,n1,n2);

    if(leftLCA && rightLCA){
        return root;
    }
    return leftLCA==NULL?rightLCA:leftLCA;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
   int lca = LCA(root,1,6);
//    if(lca!=-1){
//     cout<<"LCA: "<<lca<<endl;
//    }
//    else{
//     cout<<"Not found!"<<endl;
//    }
    Node* lcaNode = LCA2(root,4,5);
    if(lcaNode)
    cout<<lcaNode->data<<endl;
    else
    cout<<"Not found!!"<<endl;
    return 0;
}