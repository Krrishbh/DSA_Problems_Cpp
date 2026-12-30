#include <iostream>
using namespace std;
int findMax(int nums[], int n)
{
    int maxProduct = nums[0];   // intitally we itialize max, min and ans is equal to nums[0] becuse initally it needed lowest element.. 
    int minProduct = nums[0];  
    int ans = nums[0];
    for (int i = 1; i < n; i++)   // because of initialization nums[0] loop start from nums[1]......
    {
        if (nums[i] < 0)
        {
            swap(maxProduct, minProduct);     // swap used -ve * -ve  = +ve  if compiler see neagtive numbers then swap negative minimum number to maximum- 
        }
        maxProduct = max(nums[i], maxProduct * nums[i]); //-because maximum (last iteration mimimum) * -ve = +ve....
        minProduct = min(nums[i], minProduct * nums[i]);
        ans = max(maxProduct,ans);
    }

    return ans;
}
int main()
{
    int arr[] = {1,-2,3,4,5,-1,-4};
    int n = sizeof(arr) / sizeof(int);
    cout << "Largest Product of Subarray is " << findMax(arr, n);
    return 0;
}