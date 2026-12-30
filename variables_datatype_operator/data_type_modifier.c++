#include<iostream>
using namespace std;
int main(){
    cout<<sizeof(int)<<endl;
    cout<<sizeof(long int)<<endl;
    cout<<sizeof(short int)<<endl;
    cout<<sizeof(long long int)<<endl;
    cout<<sizeof(int)<<endl;
    signed int y = -10; //  it store both +ve and -ve...
    unsigned int x = -10; // it only store +ve value....
    cout<<x<<endl;
    cout << y;
    return 0;
}