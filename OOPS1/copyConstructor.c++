#include<iostream>
using namespace std;

class Car{
public:
    string name;
    string color;

    Car(string name,string color){
        this-> name = name;
        this-> color = color;
    }
    // custom copy constructor   - without this also copy properties from original to new..
    Car(Car &original){
        cout<<"Copying original to new.."<<endl;
        name = original.name;
        color = original.color;
    }
};
int main(){
    Car c1("BMW","Black");
    Car c2(c1);
    cout<<"Name of Car c2: "<<c2.name;
    return 0;
}