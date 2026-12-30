#include <iostream>
using namespace std;
void printarr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void sorting(int arr[], int n)
{

    for (int i = 1; i < n; i++)
    {
        int curr = arr[i];
        int prev = i-1;
        while (prev>=0 && arr[prev]>curr)  // arr[prev] > curr for sort in ascending, for decending order sort simply write a[prev]< curr
        {
            swap(arr[prev],arr[prev + 1]);
            prev--;
        }
        arr[prev + 1] = curr;
    }

    printarr(arr, n);
}

int main()
{
    int arr[] = {5, 4, 1, 3, 2};
    int n = sizeof(arr) / sizeof(int);
    sorting(arr, n);
    return 0;
}