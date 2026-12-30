#include <iostream>
#include <deque>
using namespace std;

template <class T>
class Stack
{
    deque<T> deq;

public:
    void push(T val)
    {
        deq.push_back(val);
    }
    void pop()
    {
        if (deq.empty())
        {
            cout << " Stack is underflow" << endl;
        }
        else
        {
            deq.pop_back();
        }
    }
    T top()
    {
        if (deq.empty())
        {
            cout << " Stack is underflow" << endl;
            return T();
        }
        else
        {
            return deq.back();
        }
    }
    bool empty()
    {
        return deq.empty();
    }
};

int main()
{
    Stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
    return 0;
}