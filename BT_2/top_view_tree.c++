<<<<<<< HEAD
#include <iostream>
#include <vector>
#include <queue>
#include<map>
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

void topView(Node* root){
    if(root==NULL){
        return;
    }
    queue<pair<Node*,int>> Q;  //(node,HD);
    map<int,int> m;  //(HD,root->data)
    Q.push(make_pair(root,0));
    while (!Q.empty())
    {
        pair<Node*,int> curr = Q.front();
        Q.pop();
        int x = curr.second;
        Node* currNode = curr.first;
        if(m.count(x)==0){
            m[x] = currNode->data;
        }

        if(currNode->left!=NULL){
            pair<Node*, int> left = make_pair(currNode->left,x-1);
            Q.push(left);
        }
        if(currNode->right!=NULL){
            pair<Node*, int> right = make_pair(currNode->right,x+1);
            Q.push(right);
        }
    }
    cout<<"Top view of tree is ";
    for(auto x:m){
        cout<<x.second<<" ";
    }
    cout<<endl;
}

void bottomView(Node* root){
    if(root==NULL){
        return;
    }
    queue<pair<Node*,int>>Q;
    map<int,int> m;
    Q.push(make_pair(root,0));

    while (!Q.empty())
    {
        pair<Node*,int> curr = Q.front();
        Q.pop();
        int x = curr.second;
        Node* currNode = curr.first;
        m[x] = currNode->data;
        if(currNode->left!=NULL){
            pair<Node*,int> left = make_pair(currNode->left,x-1);
            Q.push(left);
        }
        if(currNode->right!=NULL){
            pair<Node*,int> right = make_pair(currNode->right,x+1);
            Q.push(right);
        }
    }
    cout<<"Bottom view of tree is ";
    for(auto x:m){
        cout<<x.second<<" ";
    }
    cout<<endl;
    
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    topView(root);
    bottomView(root);
    return 0;
=======
#include <iostream>
#include <vector>
#include <queue>
#include<map>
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

void topView(Node* root){
    if(root==NULL){
        return;
    }
    queue<pair<Node*,int>> Q;  //(node,HD);
    map<int,int> m;  //(HD,root->data)
    Q.push(make_pair(root,0));
    while (!Q.empty())
    {
        pair<Node*,int> curr = Q.front();
        Q.pop();
        int x = curr.second;
        Node* currNode = curr.first;
        if(m.count(x)==0){
            m[x] = currNode->data;
        }

        if(currNode->left!=NULL){
            pair<Node*, int> left = make_pair(currNode->left,x-1);
            Q.push(left);
        }
        if(currNode->right!=NULL){
            pair<Node*, int> right = make_pair(currNode->right,x+1);
            Q.push(right);
        }
    }
    cout<<"Top view of tree is ";
    for(auto x:m){
        cout<<x.second<<" ";
    }
    cout<<endl;
}

void bottomView(Node* root){
    if(root==NULL){
        return;
    }
    queue<pair<Node*,int>>Q;
    map<int,int> m;
    Q.push(make_pair(root,0));

    while (!Q.empty())
    {
        pair<Node*,int> curr = Q.front();
        Q.pop();
        int x = curr.second;
        Node* currNode = curr.first;
        m[x] = currNode->data;
        if(currNode->left!=NULL){
            pair<Node*,int> left = make_pair(currNode->left,x-1);
            Q.push(left);
        }
        if(currNode->right!=NULL){
            pair<Node*,int> right = make_pair(currNode->right,x+1);
            Q.push(right);
        }
    }
    cout<<"Bottom view of tree is ";
    for(auto x:m){
        cout<<x.second<<" ";
    }
    cout<<endl;
    
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(nodes);
    topView(root);
    bottomView(root);
    return 0;
>>>>>>> 52122b2 (Merge GitHub and local repository)
}