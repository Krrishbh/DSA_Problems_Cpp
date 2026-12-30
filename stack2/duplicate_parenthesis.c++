#include <iostream>
#include <stack>
#include <string>
using namespace std;

void duplicateParenthesis(string str, int s)    // O(n)   and SC = O(n)
{
    stack<char> c;
    for (int i = 0; i < s; i++)
    {
        char ch = str[i];
        if (ch == ')')
        {
            if (c.top() == '(')
            {
                cout << "Duplicate " << endl;
                return;
            }
            while (c.top() != '(')
            {
                c.pop();
            }
            c.pop();
        }
        else
        {
            c.push(ch);
        }
    }
    cout<<"Not duplicate"<<endl;
}
int main()
{
    string str = "((a+b)+(c+d))";
    string str2 = "((a+b))";
    duplicateParenthesis(str, str.size());
    duplicateParenthesis(str2, str2.size());
    return 0;
}
