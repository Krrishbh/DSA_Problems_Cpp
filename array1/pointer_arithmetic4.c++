#include<iostream>
using namespace std;

void printArr(int *nums,int s)
{
    int *ptr2 = nums + 3;
    cout<<(ptr2>nums)<<endl;
    cout<<(nums == (ptr2-3));
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int size = sizeof(arr)/sizeof(int);

    printArr(arr,size);
    return 0;

}