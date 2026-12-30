#include<iostream>
#define Max 5
using namespace std;
int queue[Max];
int front = -1;
int rear = -1;
void enqueue(int data)
{
    if (front == -1 && rear == -1)
    {
        front = rear = 0;
        queue[rear] = data;
    }
    else if((rear+1)%Max == front){
        cout<<"Queue is overflow"<<endl;
    }
    else{
        rear = (rear+1)%Max;
        queue[rear] = data;
    }
    
}
void dequeue()
{
    if (front == -1 && rear == -1)
    {
        cout << "queue is underflow"<<endl;
    }
    else if(front == rear){
        cout << queue[front] << " element is deleted"<<endl;
        front = rear = -1;
    }
    else
    {
        cout << queue[front] << " element is deleted"<<endl;
        front = (front +1)%Max;
    }
}
void display()
{
    if (front == -1 && rear == -1)
    {
        cout << "queue is underflow"<<endl;
    }
    else
    {
        for (int i = 0; i <=rear; i++)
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
        cout << "Choose the option:-\n1.Intertion\n2.Deletion\n4.Display\n5.Exit\n";
        cin >> n;
        switch (n)
        {
        case 1:
            int data;
            cout << "Enter the number:";
            cin >> data;
            enqueue(data);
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
            cout << "Error, choose the correct option!!"<<endl;
            break;
        }
    }
    return 0;
}