#include<iostream>
using namespace std;

void printArr(int *nums,int s)
{
    int *ptr2 = nums + 3;
    cout <<nums<<endl;
    cout<<ptr2<<endl;
    cout<<*ptr2<<endl;
    cout<<ptr2 - nums<< endl;
    
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int size = sizeof(arr)/sizeof(int);

    printArr(arr,size);
    return 0;

}