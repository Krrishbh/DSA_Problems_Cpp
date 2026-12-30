#include<iostream>
using namespace std;

void printArr(int *nums,int s)
{
    for (int i = 0; i < s; i++)
    {
        cout<<*(nums+i)<<" ";
    }
    
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int size = sizeof(arr)/sizeof(int);

    printArr(arr,size);
    return 0;

}
// int main(){
//     int x =10;
//     int *ptr = &x;

//     cout <<ptr<<endl;
//     ptr+=3;
//     cout<<ptr<<endl;
//     ptr-=3;
//     cout << ptr<<endl;

//     return 0;
// }