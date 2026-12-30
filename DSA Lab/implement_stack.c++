#include <iostream>
using namespace std;
#define Max 5
int top = -1;
int stack[Max];
 
void push(int data)
{
    if (top == Max - 1)
    {
        cout << "Stack is overflow"<<endl;
    }
    else
    {
        top++;
        stack[top] = data;
        
    }
}
void pop()
{
    if (top == -1)
    {
        cout << "Stack is underflow"<<endl;
    }
    else
    {
        cout << stack[top] << " element is deleted"<<endl;
        top--;
    }
}
void peek()
{
    if (top == -1)
    {
        cout << "Stack is underflow"<<endl;
    }
    else
    {
        cout << stack[top] << " is peek element"<<endl;
    }
}
void display()
{
    if (top == -1)
    {
        cout << "Stack is underflow"<<endl;
    }
    else
    {
        for (int i = 0; i <=top; i++)
        {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

int main()
{

    while (true)
    {
        int n;
        cout << "Choose the option:-\n1.Intertion\n2.Deletion\n3.Peek\n4.Display\n5.Exit\n";
        cin >> n;
        switch (n)
        {
        case 1:
            int data;
            cout << "Enter the number:";
            cin >> data;
            push(data);
            break;
        case 2:
            pop();
            break;
        case 3:
            peek();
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
