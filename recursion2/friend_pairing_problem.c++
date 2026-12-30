#include <iostream>
#include <string>
using namespace std;

int friendPairing(int n)
{ // 2*n

    if (n == 1 || n == 2)
    {
        return n;
    }

    // Single   +    Pairing
    return friendPairing(n - 1) + (n - 1) * friendPairing(n - 2);
}

int main()
{
    cout << friendPairing(4);
    return 0;
}
