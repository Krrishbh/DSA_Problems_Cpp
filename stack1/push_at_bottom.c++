#include <iostream>
#include <stack>
using namespace std;

void PAB(stack<int> &s1, int val)
{
    if (s1.empty())
    {
        s1.push(val);
        return;
    }
    int temp = s1.top();
    s1.pop();
    PAB(s1, val);
    s1.push(temp);
}

int main()
{
    stack<int> s1;
    s1.push(5);
    s1.push(4);
    s1.push(3);
    s1.push(2);
    s1.push(1);
    PAB(s1, 6);
    while (!s1.empty())
    {
        cout << s1.top() << " ";
        s1.pop();
    }
}
