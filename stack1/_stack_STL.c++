#include <iostream>
#include<string>
#include<stack>
using namespace std;


int main()
{
    stack<int> s1;
    s1.push(3);
    s1.push(2);
    s1.push(1);
    while (!s1.empty())
    {
        cout << s1.top() << " ";
        s1.pop();
    }
    cout<<endl;


    stack<char> s2;
    s2.push('a');
    s2.push('b');
    s2.push('c');
    while (!s2.empty())
    {
        cout << s2.top() << " ";
        s2.pop();
    }
    cout<<endl;


    stack<string> s3;
    s3.push("bharti");
    s3.push("kumar");
    s3.push("Krrish");
    while (!s3.empty())
    {
        cout << s3.top() << " ";
        s3.pop();
    }
    cout<<endl;


    return 0;
}
