#include <iostream>
#include <stack>
#include <string>
using namespace std;

void PAB(stack<char> &s1, char val)
{
    if (s1.empty())
    {
        s1.push(val);
        return;
    }
    char temp = s1.top();
    s1.pop();
    PAB(s1, val);
    s1.push(temp);
}

void reverse(stack<char> &s1)
{
    if (s1.empty())
    {
        return;
    }
    char temp = s1.top();
    s1.pop();
    reverse(s1);
    PAB(s1, temp);
}
string decoder(string str)
{
    stack<char> s;
    for (int i = 0; i < str.size(); i++)
    {
        if (isdigit(str[i]))
        {
            int count = str[i] - '0';
            i += 2;
            string temp = "";
            while (str[i] != ']')
            {
                temp += str[i];
                i++;
            }
            while (count--)
            {
                for (char ch : temp)
                {
                    s.push(ch);
                }
            }
        }
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            s.push(str[i]);
        }
    }
    reverse(s);
    string ans;
    while (!s.empty())
    {
        ans += s.top();
        s.pop();
    }

    return ans;
}

int main()
{
    string s1 = "3[a]2[bc]";
    string s2 = "2[abc]3[bc]ef";
    cout << decoder(s1) << endl;
    cout << decoder(s2) << endl;
}