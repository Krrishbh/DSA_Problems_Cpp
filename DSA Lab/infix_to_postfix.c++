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
void infixtopostfix(char *infix, int n, char *postfix, int *postidx)
{
    top = -1;
    for (int i = 0; i < n; i++)
    {
        if ((infix[i] >= 'a' && infix[i] <= 'z') || (infix[i] >= 'A' && infix[i] <= 'Z'))
        {
            postfix[++*postidx] = infix[i];
        }
        else if (infix[i] == '(')
        {
            push(infix[i]);
        }
        else if (infix[i] == ')')
        {
            while (top != -1 && stack[top] != '(')
            {
                postfix[++*postidx] = stack[top];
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
                postfix[++*postidx] = stack[top];
                pop();
            }
            push(infix[i]);
        }
    }
    while (top != -1)
    {
        postfix[++*postidx] = stack[top];
        pop();
    }
}
int main()
{
    char infix[Max], postfix[Max];
    string expression;
    cout << "Enter the expression : ";
    cin >> expression;
    int n = expression.size();
    for (int i = 0; i < n; i++)
    {
        infix[i] = expression[i];
    }
    int postidx = -1;
    infixtopostfix(infix, n, postfix, &postidx);
    for (int i = 0; i <= postidx; i++)
    {
        cout << postfix[i] << " ";
    }
    return 0;
}

//(a-b/c)*(a/k-l)
