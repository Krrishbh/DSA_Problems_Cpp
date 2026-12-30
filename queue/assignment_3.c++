#include <iostream>
#include <stack>
#include <queue>
using namespace std;
void specific_reverse(queue<int> &Q)
{
    int size = Q.size();
    int k;
    cout << "Enter the position: ";
    cin >> k;
    if (k >= size)
    {
        cout << "Error please enter valid position"<<endl;;
        return;
    }

    stack<int> s;
    for (int i = 0; i <= k; i++)
    {
        s.push(Q.front());
        Q.pop();
    }
    while (!s.empty())
    {
        Q.push(s.top());
        s.pop();
    }
    for (int i = 0; i < (size - k - 1); i++)
    {
        Q.push(Q.front());
        Q.pop();
    }
}
int main()
{
    queue<int> Q;
    Q.push(1);
    Q.push(2);
    Q.push(3);
    Q.push(4);
    Q.push(5);
    specific_reverse(Q);
    while (!Q.empty())
    {
        cout << Q.front() << " ";
        Q.pop();
    }
    return 0;
}