#include <iostream>
#define N 5
using namespace std;
int queue[N];
int front = -1;
int rear = -1;

void enqueue(int data)
{
    if (rear == N - 1)
    {
        cout << "Queue is overflow";
    }
    else if (front == -1 && rear == -1)
    {
        front = 0;
        rear = 0;
        queue[rear] = data;
    }
    else
    {
        rear++;
        queue[rear] = data;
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
        front = -1;
        rear = -1;
    }
    else
    {
        int min = queue[front];
        int index = front;
        for (int i = front; i <= rear; i++)
        {
            if (min > queue[i])
            {
                min = queue[i];
                index = i;
            }
        }
        if (index == front)
        {
            cout << queue[index] << " element is deleted" << endl;
            front++;
        }
        else
        {
            cout << queue[index] << " element is deleted" << endl;
            for (int i = index; i <= rear - 1; i++)
            {
                queue[i] = queue[i + 1];
            }
            rear = rear - 1;
        }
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

    enqueue(2);
    enqueue(5);
    enqueue(9);
    enqueue(1);
    enqueue(10);
    display();
    dequeue();
    dequeue();
    display();
    return 0;
}
