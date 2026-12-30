#include <iostream>
using namespace std;
int main()
{
    int *ptr = NULL;   // if we have to store in pointer then we assign pointer is equal to NULL otherwise it store garbage value
    cout << ptr <<endl;    

    cout << *ptr;   // it show segmentation error...
    return 0;
}