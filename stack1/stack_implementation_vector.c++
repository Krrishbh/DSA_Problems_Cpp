#include <iostream>
#include <vector>
#include<string>
using namespace std;

template <class T>
class Stack
{
    vector<T> vec;

public:
    void push(T val)
    {
        vec.push_back(val);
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
            vec.pop_back();
        }
    }
    T top()
    {
        if (isEmpty())
        {
            cout << "Stack is underflow" << endl;
        }
        else
        {
            int lastIdx = vec.size() - 1;
            return vec[lastIdx];
        }
    }
    bool isEmpty()
    {
        return (vec.size() == 0);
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
    s3.pop();

    return 0;
}