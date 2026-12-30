#include <iostream>
#include <string>
using namespace std;
#define Max 100
int top = -1;
char stack[Max];

void push(char data)
{
    if (top == Max - 1)
    {
        cout << "Stack is overflow" << endl;
    }
    else
    {
        top++;
        stack[top] = data;
    }
}
void pop()
{
    if (top == -1)
    {
        cout << "Stack is underflow" << endl;
    }
    else
    {
        top--;
    }
}
int prec(char opr)
{
    if (opr == '^')
    {
        return 3;
    }
    else if (opr == '*' || opr == '/')
    {
        return 2;
    }
    else if (opr == '+' || opr == '-')
    {
        return 1;
    }
    else
    {
        return -1;
    }
}
void infixtoprefix(char *infix, int n, char *prefix, int *preidx)
{
    top = -1;
    for (int i = 0; i < n; i++)
    {
        if ((infix[i] >= 'a' && infix[i] <= 'z') || (infix[i] >= 'A' && infix[i] <= 'Z'))
        {
            prefix[++*preidx] = infix[i];
        }
        else if (infix[i] == ')')
        {
            push(infix[i]);
        }
        else if (infix[i] == '(')
        {
            while (top != -1 && stack[top] != ')')
            {
                prefix[++*preidx] = stack[top];
                pop();
            }
            if (top != -1)
            {
                pop();
            }
        }
        else
        {
            while (top != -1 && prec(stack[top]) >= prec(infix[i]))
            {
                prefix[++*preidx] = stack[top];
                pop();
            }
            push(infix[i]);
        }
    }
    while (top != -1)
    {
        prefix[++*preidx] = stack[top];
        pop();
    }
}
int main()
{
    char infix[Max], prefix[Max];
    string expression;
    cout << "Enter the expression : ";
    cin >> expression;
    int n = expression.size();
    int j=0;
    for (int i = n-1; i>=0; i--)
    {
        infix[j] = expression[i];
        j++;
    }

    int preidx = -1;
    infixtoprefix(infix, n, prefix, &preidx);
    for (int i = preidx; i >=0 ; i--)
    {
        cout << prefix[i] << " ";
    }
    return 0;
}

//(a-b/c)*(a/k-l)
