#include <iostream>
using namespace std;

class Animal
{
public:                 // if private not accessible (hidden) in main and also derived class
                    // but if protected accessible in derived class not in main..
    string color;

    void eats(){
        cout<<"Eat.."<<endl;
    }
    void breathe(){
        cout<<"Breathe.."<<endl;
    }
};

class fish: public Animal{
    public:
    int fins;

    void swim(){
        cout<<"Swim.."<<endl;
    }
};

class Mammal: public Animal{
    public:
    void walk(){
        cout<<"Walk.."<<endl;
    }
};

class Bird: public Animal{
    public:
    void fly(){
        cout<<"Fly..."<<endl;
    }
};
int main(){
    fish f1;
    f1.swim();
    f1.breathe();
    f1.eats();
    Mammal m1;
    m1.walk();
    m1.breathe();
    m1.eats();
    Bird b1;
    b1.fly();
    b1.breathe();
    b1.eats();
    return 0;
}