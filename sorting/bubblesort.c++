#include <iostream>
using namespace std;
void printarr(int arr[],int n)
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
        bool isSwap = false; // use for better optimization if all element are already sorted
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1]) // arr[j] > arr[j+1] for sort in ascending, for decending order sort simply write a[j]<arr[j+1]
            {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }
        if (isSwap == false)
        {   // array already sorted
            break;
        }
    }

    printarr(arr,n);
}

int main()
{
    int arr[] = {5, 4, 1, 3, 2};
    int n = sizeof(arr) / sizeof(int);
    sorting(arr,n);
    return 0;
}