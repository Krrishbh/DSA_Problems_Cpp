#include<iostream>
using namespace std;

class Car{
    string name;
    string color;
public:

            // Constructor

    //Non-Parameterized Constructor
    Car(){
        cout<<"Non-Paramaterized Constructor is called..."<<endl;
    }
    //Parameterized Constructor
    Car(string name,string color){
        cout<<"Parameterized Constructor is called object is created.."<<endl;
        this->name = name;
        this->color = color;
    }

    void start(){
        cout<<"Car has started.."<<endl;;
    }
    void stop(){
        cout<<"Car has stopped..";
    }

    //getters
    string getName(){
        return name;
    }
};

int main(){
    Car c0;  //Non-Parameter
    Car c1("BMW","Black");  //Parameter

    c1.start();
    cout<<"Car name: "<<c1.getName()<<endl;

    return 0;

}