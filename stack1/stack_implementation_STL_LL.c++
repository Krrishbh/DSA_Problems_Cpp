#include <iostream>
#include<string>
#include<list>
using namespace std;

template <class T>
class Stack
{
    list<T> ll;

public:
    void push(T val)
    {
        ll.push_front(val);
    }
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is underflow" << endl;
            return;
        }
        else
        {
            ll.pop_front();
        }
    }
    T top()
    {
        if (isEmpty())
        {
            cout << "Stack is underflow" << endl;
            return T();
        }
        else
        {
            return ll.front();
        }
    }
    bool isEmpty()
    {
        return ll.empty();
    }
};
int main()
{
    Stack<int> s1;
    s1.push(3);
    s1.push(2);
    s1.push(1);
    while (!s1.isEmpty())
    {
        cout << s1.top() << " ";
        s1.pop();
    }
    cout<<endl;


    Stack<char> s2;
    s2.push('a');
    s2.push('b');
    s2.push('c');
    while (!s2.isEmpty())
    {
        cout << s2.top() << " ";
        s2.pop();
    }
    cout<<endl;


    Stack<string> s3;
    s3.push("bharti");
    s3.push("kumar");
    s3.push("Krrish");
    while (!s3.isEmpty())
    {
        cout << s3.top() << " ";
        s3.pop();
    }
    cout<<endl;


    return 0;
}
