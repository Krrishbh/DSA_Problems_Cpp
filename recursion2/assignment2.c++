#include<iostream>
using namespace std;
void printIndices(int *arr,int n,int front,int element){
    
    if (front == n)
    {
        return;
    }
    if (arr[front]==element)
    {
        cout<<front<<" ";
    }
    printIndices(arr,n,front+1,element);
    
}
int main(){
    int arr[10] = {1,2,4,2,6,7,2,4,2,2};
    int tar;
    cout<<"Enter the searching number:";
    cin>>tar;
    printIndices(arr,10,0,tar);
    return 0;
}