#include <iostream>
#include <cstdlib>
using namespace std;
int divide(int dividend, int divisor)
{
    int quotient=0, posiDividend = abs(dividend), posiDivisor = abs(divisor);
    int multiplier = 0;

    if (divisor == 0)
    {
        cout << "Division by zero not allowed";
        return 0;
    }


    while (multiplier + posiDivisor <= posiDividend)
    {
        multiplier = multiplier + posiDivisor;
        quotient++;
    }
    if ((dividend < 0 && divisor > 0) || (dividend > 0 && divisor < 0))
    {
        return -quotient;
    }
    else
    {
        return quotient;
    }
}
int main()
{
    int dividend, divisor;
    cout << "Enter the dividend:";
    cin >> dividend;
    cout << "Enter the divisor:";
    cin >> divisor;
    cout << "Quotient: " << divide(dividend, divisor);
    return 0;
}