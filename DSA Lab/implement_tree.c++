#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int val)
    {
        data = val;
        left = right = NULL;
    }
};
class Tree
{
public:
    Node *root;
    Tree()
    {
        root = NULL;
    }
    void insertion(int val)
    {
        Node *newN = new Node(val);

        if (root == NULL)
        {
            root = newN;
            return;
        }

        Node *temp = root;
        Node *parent = NULL;
        while (temp != NULL)
        {
            parent = temp;

            if (val < temp->data)
            {
                temp = temp->left;
            }
            else
            {
                temp = temp->right;
            }
        }
        if (val<parent->data)
        {
            parent->left = newN;
        }
        else{
            parent->right = newN;
        }
        
    }
    void inOrder(Node* root){
        if(root==NULL){
            return;
        }
        inOrder(root->left);
        cout<<root->data<<" ";
        inOrder(root->right);

    }
};
int main(){
    Tree t1;
    t1.insertion(5);
    t1.insertion(4);
    t1.insertion(7);
    t1.insertion(2);
    t1.insertion(9);
    t1.inOrder(t1.root);
    return 0;
}