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
class Queue
{
public:
    Node *front;
    Node *rear;
    Queue()
    {
        front = rear = NULL;
    }
    void enqueue(int val)

    {
        Node *newN = new Node(val);
        if (front == NULL && rear == NULL)
        {
            front = rear = newN;
        }
        else
        {
            rear->next = newN;
            rear = newN;
            rear->next = front;
        }
    }
    void dequeue()
    {
        if (rear == NULL && front == NULL)
        {
            cout << "Queue is underflow" << endl;
        }
        else if (front == rear)
        {
            cout << front->data << " element is deleted" << endl;
            front = rear = NULL;
        }
        else
        {
            Node *temp = front;
            cout << front->data << " element is deleted" << endl;
            front = front->next;
            rear->next = front;
            delete temp;
            temp = NULL;
        }
    }
    void display()
    {
        if (front == NULL && rear == NULL)
        {
            cout << "Queue is underflow" << endl;
            return;
        }

        else
        {
            Node *temp = front;
            while (temp->next != front)
            {
                cout << temp->data << "->";
                temp = temp->next;
            }
            cout << temp->data << "->NULL" << endl;
        }
    }
};
int main()
{
    Queue Q1;
    Q1.enqueue(1);
    Q1.enqueue(2);
    Q1.enqueue(3);
    Q1.enqueue(4);
    Q1.enqueue(5);
    Q1.enqueue(6);
    Q1.display();
    Q1.dequeue();
    Q1.dequeue();
    Q1.dequeue();
    Q1.dequeue();
    Q1.display();
    Q1.enqueue(2);
    Q1.enqueue(3);
    Q1.enqueue(4);
    
    Q1.display();
    return 0;
}