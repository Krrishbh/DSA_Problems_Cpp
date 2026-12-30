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

int main(){
    fish f1;
    f1.swim();
    f1.breathe();
    f1.eats();
    return 0;
}