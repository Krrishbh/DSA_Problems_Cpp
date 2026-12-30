#include<iostream>
using namespace std;
int main(){
    int n;
    int arr[] = {6,7,4,2,45,32,56,78,44,2,98,54,77};

    n = sizeof(arr)/sizeof(int);

    int arr2[n];

    for (int i = 0; i < n; i++)
    {   int j = n-i-1;             // because if arr2[0]  arr[j] => j = 13-0-1 = 12 last index of arr next so on lie this......
        arr2[i] = arr[j];
    }

    for (int i = 0; i < n; i++)
    {
        cout<<arr2[i]<<" ";
    }
    return 0;

}