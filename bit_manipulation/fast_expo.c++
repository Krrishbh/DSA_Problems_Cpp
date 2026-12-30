#include <iostream>
using namespace std;

int fastExpo(int num, int p)
{

    int ans = 1;
    while (p > 0)
    {
        int lastDigit = p & 1;
        

        if (lastDigit != 0)
        {
            ans = ans * num;
        }

        num = num * num;
        p = p >> 1;
    } 

    return ans;
}
int main()
{
    int num;
    cout << "Enter the number:";
    cin >> num;
    int power;
    cout << "Enter power:";
    cin >> power;
    cout << "Exponential number is " << fastExpo(num, power);

    return 0;
}