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

int heightTree(Node* root){
    if(root == NULL){
        return 0;
    }
    int leftH = heightTree(root->left);
    int rightH = heightTree(root->right);

    int currH = max(leftH, rightH)+1;
    return currH;
}

int diameterTree(Node* root){
    if(root == NULL){
        return 0;
    }
    int currDia = heightTree(root->left)+heightTree(root->right) + 1;
    int leftDia = diameterTree(root->left);
    int rightDia = diameterTree(root->right);

    return max(currDia,max(leftDia,rightDia));
}

pair<int,int> diaTree2(Node* root){
    if(root==NULL)
        return make_pair(0,0);

    pair<int,int> leftInfo=diaTree2(root->left);
    pair<int,int> rightInfo=diaTree2(root->right);

    int diameter = leftInfo.second+rightInfo.second+1;
    int currD = max(diameter,max(leftInfo.first,rightInfo.first));
    int currH = max(leftInfo.second,rightInfo.second)+1;

    return make_pair(currD,currH);

}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    cout<<"Diameter is "<<diaTree2(root).first;

    return 0;
}