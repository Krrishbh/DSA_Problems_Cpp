#include<iostream>
using namespace std;
int main(){
    int n;
    int arr[] = {6,7,4,2,45,32,56,78,44,2,98,54,77};

    n = sizeof(arr)/sizeof(int);
    int start = 0,end = n-1;
    while (start<end)
    {
        // int t;
        // t = arr[end];
        // arr[end] = arr[start];
        // arr[start] = t;

        swap(arr[start],arr[end]);

        start++;
        end--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i]<<" ";
    
    }
    
    return 0;

}