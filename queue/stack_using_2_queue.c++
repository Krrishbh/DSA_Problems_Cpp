#include <iostream>
#include <queue>
using namespace std;
template <class T>
class Stack
{
    queue<T> Q1;
    queue<T> Q2;

public:
    void push(T val) // O(n)
    {
        if (Q1.empty())
        {
            Q1.push(val);
        }
        else
        {
            while (!Q1.empty())
            {
                Q2.push(Q1.front());
                Q1.pop();
            }
            Q1.push(val);
            while (!Q2.empty())
            {
                Q1.push(Q2.front());
                Q2.pop();
            }
        }
    }
    void pop()
    {
        if (Q1.empty())
        {
            cout << "Stack is underflow" << endl;
        }
        else
        {
            Q1.pop();
        }
    }
    T top()
    {
        if (Q1.empty())
        {
            cout << "Stack is underflow" << endl;
            return;
        }
        else
        {
            return Q1.front();
        }
    }
    bool empty()
    {
        if (Q1.empty())
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    Stack<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.push(4);
    while (!s1.empty())
    {
        cout<<s1.top()<<" ";
        s1.pop();

    }
    return 0;
    
}