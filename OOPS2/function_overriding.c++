#include<iostream>
using namespace std;
class Parent{
public:
    void show(){
        cout<<"Parent Show..";
    }
};
class Child :public Parent{
public:
    void show(){
        cout<<"Child show...";
    }
};
int main(){
    Child c1;
    c1.show();       // we function overriding here..
    return 0;

}