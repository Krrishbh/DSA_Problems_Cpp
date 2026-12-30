#include <iostream>
using namespace std;

class Example
{
public:
    Example()
    {
        cout << "Constructor..." << endl;
    }
    ~Example()
    {
        cout << "Destructor.." << endl;
    };
};


int main()
{
    int a = 0;
    if (a == 0)
    {
        //Example eg1;          // life of object is only on class
        static Example eg2;     // life of object is lifetime untill to code end
    }
    cout<<"Code End"<<endl;
    return 0;
}