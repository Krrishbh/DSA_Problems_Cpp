#include <iostream>
#include<algorithm>
using namespace std;
int partition(int *arr, int si, int ei)
{
    int i = si-1;
    int pivot = arr[ei];  // pick pivot element
    for (int j = si; j < ei; j++)
    {
        if (arr[j]<=pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
        
    }
    
    //for pivotIdx
    i++;
    swap(arr[i],arr[ei]);
    return i;
    
}
void quickSort(int *arr, int si, int ei)    // avgCase = O(n*logn) and worstCase = O(n^2)
{
    if (si >= ei)
    {
        return;
    }

    int pivotIdx = partition(arr,si,ei);

    quickSort(arr, si, pivotIdx-1);      // for left half
    quickSort(arr, pivotIdx + 1, ei);       // for right half
}

void print(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[] = {6, 4, 5, 7,9, 3, 2, 8, 0};
    int n = 9;
    quickSort(arr, 0, n - 1);
    print(arr, n);
    return 0;
}