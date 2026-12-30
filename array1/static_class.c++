#include<iostream>
using namespace std;

class Example{
public:
    static int x;

};

int Example::x = 0;  // initialization with the help of scope(::)

int main(){
    Example eg1;
    Example eg2;
    Example eg3;

    cout<<eg1.x++<< endl; //0  without static 0
    cout<<eg2.x++<< endl; //1  without static 0
    cout<<eg3.x++<< endl; //2  without static 0
    return 0;
}