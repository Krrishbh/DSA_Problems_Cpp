#include<iostream>
using namespace std;
int binarySearch(int *arr,int n,int si,int ei,int tar){
    int mid = si + (ei-si)/2;
    if (si>ei)
    {
        return -1;
    }
    if (arr[mid] == tar)
    {
        return mid;
    }
    else if (arr[mid]>tar)
    {
        binarySearch(arr,n,si,mid-1,tar);
    }
    else
    {
        binarySearch(arr,n,mid+1,ei,tar);
    }
    
}
int main(){
    int arr[10] = {1,2,4,5,7,8,9,10,13,22};
    int tar;
    cout<<"Enter the searching number:";
    cin>>tar;
    int condition = binarySearch(arr,10,0,10-1,tar);
    if(condition != -1){
        cout<<"Searching number found at index:"<<condition;
    }else{
        cout<<"Searching number not found in array!!";
    }

}