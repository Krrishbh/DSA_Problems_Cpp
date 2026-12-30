#include <iostream>
using namespace std;
void printarr(char arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void sorting(char arr[], int n)
{

    for (int i = 1; i < n; i++)
    {
        int curr = arr[i];
        int prev = i-1;
        while (prev>=0 && arr[prev]<curr)  // arr[prev] > curr for sort in ascending, for decending order sort simply write a[prev]< curr
        {
            arr[prev +1] = arr[prev];
            prev--;
        } 
        arr[prev + 1] = curr;
    }

    printarr(arr, n);
}

int main()
{
    char arr[] = {'a','c','e','b','a','g','f','d'};
    int n = sizeof(arr) / sizeof(char);
    sorting(arr, n);
    return 0;
}