#include <iostream>
using namespace std;

void insertion(int arr[], int s)
{
    for (int i = 1; i < s; i++)
    {
        int curr = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] >= curr)
        {
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = curr;
    }
}
int main()
{
    int arr[] = {8, 6, 3, 2, 7, 1, 9};
    int s = sizeof(arr) / sizeof(int);
    insertion(arr, s);
    for (int i = 0; i < s; i++)
    {
        cout << arr[i] << " ";
    }
}