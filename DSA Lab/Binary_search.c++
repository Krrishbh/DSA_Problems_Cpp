#include <iostream>
using namespace std;
int binarySearch(int arr[], int s)
{
    int start = 0, end = s - 1, num;
    cout << "Enter the search number:";
    cin >> num;
    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] == num)
        {
            return mid;
        }
        else if (arr[mid] < num)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int arr[] = {2, 3, 5, 9, 10, 14, 15, 19, 20, 25, 33, 44, 56, 59};
    int s = sizeof(arr) / sizeof(int);
    int index = binarySearch(arr, s);
    if (index != -1)
    {
        cout << "Your Searching number found at index " << index;
    }
    else
    {
        cout << "Your Searching number not found!!";
    }

    return 0;
}