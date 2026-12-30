#include <iostream>
using namespace std;
void printarr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void countSort(int arr[], int n)
{
    int freq[100000] = {0};
    int minVal = INT32_MAX, maxVal = INT32_MIN;

    // 1st step..also findout the range.. - Time complex. = O(n)
    for (int i = 0; i < n; i++)
    {
        freq[arr[i]]++; 
        minVal = min(minVal, arr[i]);
        maxVal = max(maxVal, arr[i]);
    }

    // 2nd step..- Time complex. = O(range)  => range = max - min
    for (int i = minVal, j = 0; i <= maxVal; i++)    
    // this for ascending order and for descending order (int i = maxVal, j = 0; i >=minVal; i--)
    {
        while (freq[i] > 0)
        {
            arr[j++] = i;
            freq[i]--;
            // j++;
        }
    }

    printarr(arr, n);
}

int main()
{
    int arr[] = {1, 4, 1, 3, 2, 4, 3, 7};
    int n = sizeof(arr) / sizeof(int);
    countSort(arr, n);
    return 0;
}