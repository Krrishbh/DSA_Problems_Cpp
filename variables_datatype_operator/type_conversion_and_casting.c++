#include <iostream>
using namespace std;
int main(){
    int age = 19;
    float price = 100.88;
    double price0 = 100.88;
    int price1 = price;
    int price2 = (int) price0;
    cout << price1 <<"\n" << price2;
    return 0;
}