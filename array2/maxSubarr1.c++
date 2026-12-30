// This is maxSubarr finding method -> Brute force

#include<iostream>
using namespace std;
void maxArr(int nums[],int n){
    int maxSum = INT8_MIN;      // we use INT8_MIN (approx minus infinity) for initialze minimum value initally for finding maximum value
                                // also we use INT8_MAX (approx plus infinity) for finding minimum value.
    // Starting
    for (int start = 0; start < n; start++)
    {   // Ending
        for (int end = start; end < n; end++)
        {
            //cout<<"("<<start<<","<<end<<") ";  // for print the index of subarray..

            int currSum = 0;


            // Calculate sum from i to j
            for (int i = start; i <= end; i++)   
            {
                currSum+=nums[i];
            }
            cout<<currSum<<" "; // this is only architecture of sum..

            // if(maxSum<currSum){
            //     maxSum = currSum;
            // }

            maxSum = max(maxSum,currSum); // IN c++ we use this for finding maximum  also we use min() for finding minimum value. 
            // also for three number like max(a,max(b,c))

        }
        cout<<endl;
    }
    
    cout<<"MAximum sum is equal to "<<maxSum;

    // Time complexicity of this code is O(n^3) ==> n for first, n for second, also n for third loop..

}

int main(){
    int arr[] = {5,-7,4,3,-8,14,-9,8};
    int s = sizeof(arr)/sizeof(int);
    maxArr(arr,s);
    return 0;
}