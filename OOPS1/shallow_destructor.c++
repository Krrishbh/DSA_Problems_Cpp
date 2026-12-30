#include <iostream>
using namespace std;

class Car
{
public:
    string name;
    string color;
    int *milege;

    Car(string name, string color)
    {
        this->name = name;
        this->color = color;
        milege = new int;
        *milege = 12;
    }

    // Define own copy constructor for deep copy..
    // Car(Car &original){
    //     cout<<"Copying original to new.."<<endl;
    //     name = original.name;
    //     color = original.color;
    //     milege = original.milege;   // shallow copy
    // }


    // delete dynamically allocated memory
    ~Car()
    {
        cout << "Object deletion.." << endl;
        if (milege != NULL)
        {
            delete milege;
            milege = NULL;
        }
    }
};
int main()
{
    Car c1("BMW", "Black");
    Car c2(c1);
    cout << c2.name << endl;
    cout << c2.color << endl;
    cout << *c2.milege << endl;
    *c2.milege = 10;
    cout << *c1.milege << endl;
    return 0;
}