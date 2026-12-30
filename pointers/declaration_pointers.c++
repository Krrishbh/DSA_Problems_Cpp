#include<iostream>
using namespace std;
int main(){
    int n = 10;           // pointer store same data type
    int *ptr = &n;

    float pi = 3.14;
    float *ptr1 = &pi;

    int **pptr = &ptr;     // address of store by pointer and pointer's address called pointer to pointer assigned by ** 

     cout << ptr << "\n";
     cout << ptr1 << endl;
     cout << &ptr << " = "<<pptr;
    
     cout << " a is "<< *ptr;   // if we assign dereference operator (*) in front any address then we get value of those address
     return 0;

}