#include <iostream>
using namespace std;

// Base class
class Base {
public:
    virtual void print() {   // Virtual function
        cout << "Base" << endl;
    }
};

// Derived class
class Derived : public Base {
public:
    void print() override {  // Overriding Base function
        cout << "Derived" << endl;
    }
};

int main() {

    Base* b = new Derived(); // Base pointer -> Derived object

    b->print(); // Calls Derived version (Runtime Polymorphism)

    delete b;
    return 0;
}
