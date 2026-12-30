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
private:
    Node *front;
    Node *rear;

public:
    Queue()
    {
        front = rear = NULL;
    }
    void enqueue(int val); // you can also do this use inheritance.......

    void dequeue()
    {
        if (rear == NULL && front == NULL)
        {
            cout << "Queue is underflow" << endl;
        }
        else if (front == rear)
        {
            cout << front->data << " element is deleted" << endl;
            delete front;
            front = rear = NULL;
        }
        else
        {
            Node *temp = front;
            cout << front->data << " element is deleted" << endl;
            front = front->next;
            delete temp;
            temp = NULL;
        }
    }
    void display()
    {
        if (front == NULL && rear == NULL)
        {
            cout << "Queue is underflow" << endl;
        }

        else
        {
            Node *temp = front;
            while (temp != NULL)
            {
                cout << temp->data << "->";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }
    }
};
void Queue::enqueue(int val)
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
    }
}
int main()
{
    Queue Q1;
    Q1.enqueue(1);
    Q1.enqueue(2);
    Q1.enqueue(3);
    Q1.enqueue(4);
    Q1.display();
    Q1.dequeue();
    Q1.dequeue();
    Q1.display();
    return 0;
}