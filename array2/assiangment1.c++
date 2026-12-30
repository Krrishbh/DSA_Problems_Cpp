#include<iostream>
using namespace std;
void duplicate(int nums[],int n){
    bool find = false;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(nums[i]==nums[j]){
                find = true;
                break;
            }
        }
        
    }
    if(find==true){
        cout<<"Duplicate number is appear..";
    }
    else{
        cout<<"All numbers are distinct..";
    }
    
    //This need work because of their time complexicity O(n^2) this code first sorting and then solve them for better time complexicity..
}
int main(){
    int arr[] = {1,2,1,2,1,3,4,4,5,5,3,6};
    int n = sizeof(arr)/sizeof(int);
    duplicate(arr,n);
    return 0;
}