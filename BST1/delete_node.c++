#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left=right=NULL;
    }
};
Node* insert(Node* root,int val){
    if(root==NULL){
        return new Node(val);
    }
    if(root->data>val){
        root->left = insert(root->left,val);
    }else{
        root->right = insert(root->right,val);
    }
    return root;
}

Node* buildBST(int *arr,int n){     //O(nlogn)
    Node* root = NULL;
    for (int i = 0; i < n; i++)
    {
        root = insert(root,arr[i]);
    }
    
    
    return root;
}
Node* inorderSuccessor(Node* root){
    while (root->left!=NULL)
    {
        root = root->left;
    }
    return root;
}


Node* delNode(Node* root, int val){
    if(root==NULL){
        return NULL;
    }
    if(root->data>val){
        root->left = delNode(root->left,val);
    }
    else if(root->data<val){
        root->right = delNode(root->right,val);
    }
    else{
        //1. root is leaf
        if(root->left == NULL && root->right==NULL){
            delete root;
            return NULL;
        }
        // 2. root has one child
        if(root->left == NULL && root->right==NULL){
           Node* temp = root->left !=NULL?root->left:root->right;
                delete root;
                return temp;
        }
        // 3. root with both child
        Node* IS = inorderSuccessor(root->right);
        root->data = IS->data;
        root->right = delNode(root->right,IS->data);
        return root;
    }

    return root;
}

void inOrder(Node* root){
    if( root == NULL){
        return;
    }
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
int main(){
    int arr[]={5,1,3,4,2,7,10,6,12,0};
    Node* root = buildBST(arr,10);
    inOrder(root);
    cout<<endl;
    root = delNode(root,6);
    inOrder(root);
    cout<<endl;
}
