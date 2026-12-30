#include <iostream>
using namespace std;
int main()
{
    int n = 32;
    int *ptr1 = &n;
    char ch = 'A';
    char *cho = &ch;
    cho += n;
    *ptr1 += ch;
    cout << n << ch;
    return 0;
}