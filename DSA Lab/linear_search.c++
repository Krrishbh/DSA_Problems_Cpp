#include<iostream>
using namespace std;
int linearSearch(int arr[],int s){
    int num;
    cout<<"Enter the search number:";
    cin>>num;
    for (int i = 0; i < s; i++)
    {
       if(arr[i] == num){
        return i;
       }
    }
    return -1;
}

int main(){
    int arr[] = {2,3,6,10,9,13,21,12,11,8,20,7};
    int s = sizeof(arr)/sizeof(int);
    int index = linearSearch(arr,s);
    if(index!=-1){
        cout<<"Your Searching number found at index "<<index;
    }else{
        cout<<"Your Searching number not found!!";
    }
    
    return 0;

}