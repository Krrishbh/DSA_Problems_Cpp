// binary search is used to search a number in sorted array... =>
// 1st step is initialize start, end
// 2nd step is initialize loop with condition start <= end
// 3rd step is find mid in loop
// 4th step is use condition statement first in if (mid == n) {return mid} then in elseif (mid<n) {start = mid + 1} then else {end = mid-1}



#include<iostream>
using namespace std;

int search(int nums[],int s){
    int n;
    cout <<"Enter the search number:";
    cin>>n;
    int start = 0;
    int end = s-1;
    while (start<=end)
    {
        int mid = (start + end)/2;
        if (nums[mid]==n)
        {
            return mid;
        }
        else if(nums[mid]<n){
            start = mid + 1;
        }
        else{
            end = mid - 1; 
        }
        
    }

    return -1;
}

int main(){
    int arr[] = {1,3,4,7,8,10,15,24,44,56,59};
    int n = sizeof(arr)/sizeof(int);
    
    cout << "your search number is find at index: " << search(arr,n);
    return 0;

}