#include<iostream>
using namespace std;

void printArr(int nums[],int s){
    for (int i = 0; i < s; i++)
    {
        cout<<nums[i]<<" ";
    }
}

void printArr2(int *nums,int s)
{
    for (int i = 0; i < s; i++)
    {
        cout<<nums[i]<<" ";
    }
    
}


int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int size = sizeof(arr)/sizeof(int);

    printArr(arr,size);
    // printArr2(arr,size);  // passing array name is equal to passing the pointer
    return 0;

}