#include<iostream>
using namespace std;
int unique(int num[],int s){
    int x = 0;
    for (int i = 0; i < s; i++)
    {
        x^=num[i];
    }
    return x;
    
}
int main(){
    int arr[]={1,2,1,3,2,3,4,4,5};
    int s = sizeof(arr)/sizeof(int);
    cout<<"Unique element is "<<unique(arr,s);
    return 0;
}