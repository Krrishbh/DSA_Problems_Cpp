#include <iostream>
using namespace std;
void print(int n)
{
    if (n == 0)
        return;
    cout << n << " ";   // decending order
    print(n - 1);
   // cout<< n <<" ";    // ascending order
}
int main()
{
    int num;
    cout << "Enter the number: ";
    cin >> num;
    print(num);
    return 0;
}