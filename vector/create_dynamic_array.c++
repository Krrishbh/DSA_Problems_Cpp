#include<iostream>
using namespace std;

void funcint(){
    int *ptr = new int;
    *ptr = 5;

    cout<<*ptr<<endl;
    delete ptr;
}
void func(){
    int size = 10;
    int *ptr = new int[size];
    int x = 1;
    for (int i = 0; i < size; i++)
    {
        ptr[i] = x;
        cout<<ptr[i] <<" ";
        x++;
    }
    cout<<endl;
    delete [] ptr;
    
}

int main(){
    func();
    funcint();
    return 0;
}