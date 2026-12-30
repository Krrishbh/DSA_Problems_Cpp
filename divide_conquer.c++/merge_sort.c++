#include <iostream>
#include <vector>
using namespace std;

void merge(int *arr, int si, int ei, int mid)
{
    vector<int> temp;
    int i = si;
    int j = mid + 1;

    while (i <= mid && j <= ei)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while (i <= mid)
    {
        temp.push_back(arr[i]);
        i++;
    }
    while (j <= ei)
    {
        temp.push_back(arr[j]);
        j++;
    }

    // vector to original array

    for (int i = si, x = 0; i <= ei; i++)
    {
        arr[i] = temp[x++];
    }
}
void mergeSort(int *arr, int si, int ei)
{ // O(nlogn)
    if (si >= ei)
    {
        return;
    }

    // divide
    int mid = si + (ei - si) / 2; // (si+ei)/2;

    mergeSort(arr, si, mid);     // left half
    mergeSort(arr, mid + 1, ei); // right half

    merge(arr, si, ei, mid); // conquer
}

void printArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    int arr[8] = {1,5,16,10,40,60,50,30};
    int n = 8;
    cout<<"Krrish Kumar Bharti\n";
    mergeSort(arr, 0, n - 1);
    printArr(arr, n);
    return 0;
}