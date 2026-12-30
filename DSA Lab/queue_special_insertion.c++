#include <iostream>
using namespace std;
#define N 5
int queue[N];
int front = -1;
int rear = -1;

void enqueue(int data)
{
    if (front == -1 && rear == -1)
    {
        front = rear = 0;
        queue[rear] = data;
    }
    else if (rear == N - 1)
    {
        cout << "Queue is overflow" << endl;
    }
    else
    {
        int pos = rear;
        rear++;
        while (pos >= 0 && queue[pos] >= data)
        {
            queue[pos + 1] = queue[pos];
            pos = pos - 1;
        }
        queue[pos + 1] = data;
    }
}
void dequeue()
{
    if (front == -1 && rear == -1)
    {
        cout << "Queue is underflow" << endl;
    }
    else if (front == rear)
    {
        cout << queue[front] << " element is deleted" << endl;

        front = rear = -1;
    }
    else
    {
        cout << queue[front] << " element is deleted" << endl;
        front++;
    }
}
void display()
{
    if (front == -1 && rear == -1)
    {
        cout << "queue is underflow" << endl;
    }
    else
    {
        for (int i = front; i <= rear; i++)
        {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}
int main()
{
    while (true)
    {
        int n;
        cout << "Press:-\n1.Insertion\n2.Deletion\n4.Display\n5.Exit\n";
        cin >> n;
        switch (n)
        {
        case 1:
            int value;
            cout << "Enter the data" << endl;
            cin >> value;
            enqueue(value);
            break;

        case 2:
            dequeue();
            break;

        case 4:
            display();
            break;

        case 5:
            exit(0);
            break;

        default:
            cout << "Error please press valid option" << endl;
            break;
        }
    }
}