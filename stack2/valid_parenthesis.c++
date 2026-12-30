#include <iostream>
#include <stack>
#include <string>
using namespace std;

void validParenthesis(string str, int s)  // O(n)
{
    stack<char> c;
    for (int i = 0; i < s; i++)
    {
        char ch = str[i];
        if (ch == '(' || ch == '[' || ch == '{')
        {
            c.push(ch);
        }
        else
        {
            if (c.empty())
            {
                cout << "Invalid string" << endl;
                return;
            }
            if ((c.top() == '(' && ch == ')') || (c.top() == '[' && ch == ']') || (c.top() == '{' && ch == '}'))
            {
                c.pop();
            }
            else
            {
                cout << "Invalid string" << endl;
                return;
            }
        }
    }
    if (c.empty())
    {
        cout << "Valid string" << endl;
    }
    else
    {
        cout << "Invalid string" << endl;
    }
}
int main()
{
    string str = "([{}]{})";
    string str2 = "({]})";
    validParenthesis(str, str.size());
    validParenthesis(str2, str2.size());
    return 0;
}
