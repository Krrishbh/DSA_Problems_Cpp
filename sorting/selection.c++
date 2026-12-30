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

    for (int i = 0; i < n - 1; i++)
    {
        int minidx = i;
        // loop 2 find minimum
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[minidx])  // arr[j] > arr[minidx] for sort in ascending, for decending order sort simply write a[j]<arr[minidx]
            {
                minidx = j;
            }
        }
        swap(arr[i], arr[minidx]);
       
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