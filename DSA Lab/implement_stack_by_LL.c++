#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
class Stack
{
public:
    Node *top;
    Stack()
    {
        top = NULL;
    }
    void push(int val)
    {
        Node *newN = new Node(val);
        if (top == NULL)
        {
            top = newN;
        }
        else
        {
            newN->next = top;
            top = newN;
        }
    }
    void pop()
    {
        if (top == NULL)
        {
            cout << "Stack is underrflow" << endl;
        }
        else
        {
            Node *temp = top;
            top = top->next;
            cout << temp->data << " element is deleted" << endl;
            delete temp;
            temp = NULL;
        }
    }
    void display()
    {
        if (top == NULL)
        {
            cout << "Stack is underflow" << endl;
            return;
        }

        else
        {
            Node *temp = top;
            while (temp != NULL)
            {
                cout << temp->data << "->";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }
    }
    void peek(){
        if (top == NULL) 
        {
            cout<<"Stack is underflow"<<endl;
        }
        else{
            cout<<"Top element is "<<top->data<<endl;
        }
        
    }
};
int main()
{
    Stack S1;
    S1.push(7);
    S1.push(6);
    S1.push(5);
    S1.push(4);
    S1.display();
    S1.pop();
    S1.pop();
    S1.display();
    S1.peek();
    return 0;
}