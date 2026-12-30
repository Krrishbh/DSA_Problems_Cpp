#include <iostream>
using namespace std;
int search(int *arr, int si, int ei, int tar)
{
    if (si > ei)            //Base case
    {
        return -1;
    }
    int mid = si + (ei - si) / 2;

    if (arr[mid] == tar)
    {
        return mid;
    }
    if (arr[si] <= arr[mid]) // L1
    {
        if (arr[si] <= tar && tar <= arr[mid])      //left half
        {
            return search(arr, si, mid - 1, tar);
        }
        else                                        //right half
        {
            return search(arr, mid + 1, ei, tar);
        }
    }
    else                    //L2
    { 
        if (arr[mid] <= tar && tar <= arr[ei])  //left half
        {
            return search(arr, si, mid - 1, tar);
        }
        else                                        //right half
        {
            return search(arr, mid + 1, ei, tar);
        }
    }
}

int main()
{
    int arr[] = {4, 5, 6, 7, 8, 0, 1, 2, 3};
    int n = 0, tar;
    n = sizeof(arr) / sizeof(int);
    cout << "Enter the searching number:";
    cin >> tar;
    int idx = search(arr, 0, n - 1, tar);
    if (idx != -1)
    {
        cout << "Searching element found at index: " << idx;
    }
    else
    {
        cout << "Searching element is not found at index!!";
    }

    return 0;
}