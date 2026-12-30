#include <iostream>
using namespace std;

int clearlastbits(int num, int index)
{
    int mask = (~0) << index;   // first not of 0 (-1) then left shift index

    return (num & (mask));
}
int main()
{
    int num;
    cout << "Enter the number:";
    cin >> num;
    int index;
    cout << "Enter the index:";
    cin >> index;
    cout << "Then number is " << clearlastbits(num, index);

    return 0;
}