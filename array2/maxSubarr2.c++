// This is maxSubarr finding method -> Slightly Optimize

#include <iostream>
using namespace std;
void maxArr(int nums[], int n)
{
    int maxSum = INT8_MIN; // we use INT8_MIN (approx minus infinity) for initialze minimum value initally for finding maximum value
                           // also we use INT8_MAX (approx plus infinity) for finding minimum value.

    for (int start = 0; start < n; start++)
    {
        int currSum = 0;
        for (int end = start; end < n; end++)
        {
            currSum += nums[end];
            maxSum = max(maxSum, currSum); // IN c++ we use this for finding maximum  also we use min() for finding minimum value.
            // also for three number like max(a,max(b,c))
        }
        cout << endl;
    }

    cout << "MAximum sum is equal to " << maxSum;

    // Time complexicity of this code is O(n^2) ==> n for first, n for second, also n for third loop..
}

int main()
{
    int arr[] = {5, -7, 4, 3, -8, 14, -9, 8};
    int s = sizeof(arr) / sizeof(int);
    maxArr(arr, s);
    return 0;
}