// This is maxSubarr finding method -> Kandame's Algorithm

#include <iostream>
using namespace std;
void maxArrsum(int nums[], int n)
{
    int maxSum = INT8_MIN; // we use INT8_MIN (approx minus infinity) for initialze minimum value initally for finding maximum value
                           // also we use INT8_MAX (approx plus infinity) for finding minimum value.
    int currSum = 0;
    for (int i = 0; i < n; i++)
    {
        currSum += nums[i]; // add current element
        maxSum = max(maxSum, currSum);

        if (currSum < 0)
        { // reset if negative
            currSum = 0;
        }
    }

    cout << "MAximum sum is equal to " << maxSum;

    // Time complexicity of this code is O(n) ==> n for first, n for second, also n for third loop..
}

int main()
{
    int arr[] = {-5, -7 - 8, -9};
    int s = sizeof(arr) / sizeof(int);
    maxArrsum(arr, s);
    return 0;
}