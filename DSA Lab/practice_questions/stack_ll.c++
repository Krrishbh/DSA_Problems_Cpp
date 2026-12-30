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
        
            newN->next = top;
            top = newN;
    }
    void pop(){
        if (top == NULL)
        {
            cout << "Stack is underflow.."<<endl;
        }
        else{
            Node *temp = top;
            top = top->next;
            delete temp;
        }
    }
    int peek(){
        if (top == NULL)
        {
            cout<<"Stack is underflow"<<endl;
        }
        else{
            return top->data;
        }
        
    }
    bool empty(){
        if (top == NULL)
        {
            return true;
        }
        
    }
};
int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    while (!s.empty())
    {
        cout<<s.peek()<<" ";
        s.pop();

    }
    
}