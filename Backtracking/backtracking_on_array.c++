#include<iostream>
using namespace std;
void display(int *arr,int n){
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    
}
void backtrack(int *arr,int n,int i){
    if(i==n){
        return;
    }

    arr[i] = i+1;
    backtrack(arr,n,i+1);
    arr[i]-=2;  // bracktrack
}
int main(){
    int arr[5]={0};
    int n = 5;

    backtrack(arr,n,0);
    display(arr,n);
    return 0;
    
}