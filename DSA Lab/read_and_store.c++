#include<iostream>
using namespace std;
int main(){
    int arr[10];
    cout<<"Read and Store item: ";
    for (int i = 0; i < 10; i++)
    {
        cin>>arr[i];
    }
    cout<<"Your items: "<<endl;
    for (int i = 0; i < 10; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
    
    
}