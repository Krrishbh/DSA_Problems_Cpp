#include <iostream>
using namespace std;

void tappingRain(int height[], int n)
{
    int leftMax[20000], rightMax[20000];
    leftMax[0] = height[0];            
    // We not initialize minus infinity because in math minus infinity + x is equal to minus infinity 
    // but in c++ infinity + x is equal to +ve but minus inifity + x is +ve.
    // so we initialize leftMax[0] = height[0] and rightMax[n-1] = height[n-1]
    // because in trapheight calculation this also equal to 0.

    for (int i = 1; i < n; i++)
    {
        leftMax[i] = max(leftMax[i - 1], height[i - 1]);
    }

    rightMax[n - 1] = height[n-1];

    for (int i = n - 2; i >= 0; i--)
    {
        rightMax[i] = max(rightMax[i + 1], height[i + 1]);
    }

    int sumHeight = 0;

    for (int i = 0; i < n; i++)
    {
        int min_ = min(leftMax[i], rightMax[i]);
        int trapHeight = min_ - height[i];
        if (trapHeight >= 0)
        {
            sumHeight += trapHeight;
        }
    }

    cout<<"Area of trap Water is "<<(sumHeight*1)<<endl; // 1 is the height of building...
}

// Time complexicity is O(n + n + n) = O(3n) = O(n)

int main()
{
    int height[] = {5,4,3,2,1};
    int s = sizeof(height) / sizeof(int);
    tappingRain(height, s);
    return 0;
}