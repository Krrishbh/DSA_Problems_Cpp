#include <iostream>
#include <stack>
using namespace std;
template <class T>
class Queue
{
    stack<T> s1;
    stack<T> s2;

public:
    void enqueue(T val) // O(n)
    {
        if (s1.empty())
        {
            s1.push(val);
        }
        else
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
            s1.push(val);
            while (!s2.empty())
            {
                s1.push(s2.top());
                s2.pop();
            }
        }
    }
    void dequeue()
    {
        if (s1.empty())
        {
            cout << "Queue is underflow" << endl;
        }
        else
        {
            s1.pop();
        }
    }
    T front()
    {
        if (s1.empty())
        {
            cout << "Queue is underflow" << endl;
            return;
        }
        else
        {
            return s1.top();
        }
    }
    bool empty()
    {
        if (s1.empty())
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
    Queue<int> Q1;
    Q1.enqueue(1);
    Q1.enqueue(2);
    Q1.enqueue(3);
    Q1.enqueue(4);
    while (!Q1.empty())
    {
        cout<<Q1.front()<<" ";
        Q1.dequeue();

    }
    return 0;
    
}