#include <iostream>
#include <algorithm>
using namespace std;
void printarr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void inbuiltSort(int arr[], int n)
{
    //sort(arr, arr + n); // for all array in ascending order

   // sort(arr+2,arr+5);  // for particular index

   sort(arr,arr+n,greater<int>());   // for all array in descending order

    printarr(arr, n);
}

int main()
{
    int arr[] = {1, 4, 1, 3, 2, 4, 3, 7};
    int n = sizeof(arr) / sizeof(int);
    inbuiltSort(arr, n);
    return 0;
}