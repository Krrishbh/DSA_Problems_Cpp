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
bool search(Node* root,int val){
    if(root==NULL){
        return false;
    }
    if(root->data == val){
        return true;
    }
    else if (root->data > val)
    {
        search(root->left,val);
    }
    else{
        search(root->right,val);
    }
    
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
    int arr[]={5,1,3,4,2,7};
    Node* root = buildBST(arr,6);
    cout<<"Search element in tree or not: "<<search(root,6)<<endl;;
    inOrder(root);
}