#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char string[50];
    cout << "Enter the sentence:";
    cin.getline(string, 50);
    int start = 0, end = strlen(string) - 1;
    bool isPallindrome = true;
    while (start < end)
    {
        if (string[start] != string[end])
        {
            isPallindrome = false;
            break;
        }
        end--;
        start++;
    }

    if (isPallindrome == true)
    {
        cout << "Your given string is pallindrome";
    }
    else
    {
        cout << "Your given string is not pallindrome";
    }

    return 0;
}