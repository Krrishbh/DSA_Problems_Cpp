#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char string[50];
    cout << "Enter the sentence:";
    cin.getline(string, 50);
    int end = strlen(string) - 1;
    for (int i = 0; i <= (end + 1) / 2; i++)
    {
        swap(string[i], string[end]);
        end--;
    }

    cout << "Your Reverse string:- " << string << endl;
    return 0;
}