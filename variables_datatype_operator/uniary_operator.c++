#include <iostream>
using namespace std;
int main(){
    int a=10;
    int b;
    b = a++;
    cout << b << endl;
    cout << a <<endl;
    cout << a++ <<endl;
    int c = a--;
    cout << c<<endl;
    cout << a;
    cout << a--;
    cout<< a;
    return 0;
}