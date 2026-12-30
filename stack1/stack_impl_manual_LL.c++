#include <iostream>
using namespace std;
template<class T>
class Node
{
public:
    T data;
    Node<T> *next;
    Node(T val)
    {
        data = val;
        next = NULL;
    }
};
template<class T>
class Stack
{
public:
    Node<T> *top;
    Stack()
    {
        top = NULL;
    }
    void push(T val)
    {
        Node<T> *newN = new Node<T>(val);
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
            Node<T> *temp = top;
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
            Node<T> *temp = top;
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
    Stack<int> S1;
    S1.push(10);
    S1.push(9);
    S1.push(8);
    S1.push(7);
    S1.push(6);
    S1.push(5);
    S1.push(4);
    S1.display();
    S1.pop();
    S1.pop();
    S1.pop();
    S1.display();
    S1.peek();
    return 0;
}