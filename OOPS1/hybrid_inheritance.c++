#include<iostream>
using namespace std;
class Animal{
public:
    void Eat (){
        cout<<"Eating.."<<endl;
    }
    void Breathe(){
        cout<<"Breathing.."<<endl;
    }
};
class Mammal: public Animal{
public:
    void walk(){
        cout<<"Walking.."<<endl;
    }
};
class Fish: public Animal{
public:
    void swim(){
        cout<<"Swimming..."<<endl;
    }
};
class Bird: public Animal{
public:
    void fly(){
        cout<<"flying.."<<endl;
    }
};
class Dog: public Mammal{
public:
    void Bark(){
        cout<<"Barking.."<<endl;
    }
};
class Dolphin: public Fish{
public:
    void Play(){
        cout<<"Playing..."<<endl;
    }
};

class Eagle: public Bird{
public:
    void hunt(){
        cout<<"Hunting.."<<endl;
    }
};

int main(){
    Eagle e1;
    e1.Breathe();
    e1.fly();
    e1.hunt();
    e1.Eat();

    Dog d1;
    d1.Breathe();
    d1.walk();
    d1.Bark();
    d1.Eat();

    Dolphin D1;
    D1.Breathe();
    D1.swim();
    D1.Play();
    D1.Eat();


}