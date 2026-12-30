#include<iostream>
using namespace std;
int main(){
    int n = 10, y= 5;
    int *ptr1 = &n,*ptr2 = &y;
    ptr2 = ptr1;
    cout << ptr1<<"="<<ptr2;
     return 0;

}