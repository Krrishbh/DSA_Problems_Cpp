#include<iostream>
using namespace std;
int search(int nums[],int s,int n){
    for (int i = 0; i < s; i++)
    {
        if (nums[i] == n)
        {
            return i;
            break;
        }
    }
    return -1;
}

int main(){
    int size;
    int arr[]={3,5,6,2,55,13,21,10,9,17,23};
    size = sizeof(arr)/sizeof(int);
    int num;
    cout<<"Enter the number you found:";
    cin>>num;
    cout<<"Your search number "<<num<<" found at index "<< search(arr,size,num);
    return 0;
}