#include <iostream>
using namespace std;

void stock(int price[], int n)
{
    int bestBuy[100000];
    bestBuy[0] = INT16_MAX;

    for (int i = 0; i < n; i++)
    {
        bestBuy[i] = min(bestBuy[i - 1], price[i - 1]);
    }
    int maxProfit = 0;
    for (int i = 0; i < n; i++)
    {
        int currProfit = price[i] - bestBuy[i];
        maxProfit = max(maxProfit, currProfit);
    }

    cout << "Max Profit: " << maxProfit << endl;
}

// Time complexicity is O(n + n) = O(2n) = O(n)

int main()
{
    int arr[] = {7, 6, 5, 4, 3, 2};
    int s = sizeof(arr) / sizeof(int);
    stock(arr, s);
    return 0;
}