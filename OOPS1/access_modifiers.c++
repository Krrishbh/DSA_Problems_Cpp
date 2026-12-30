#include <iostream>
using namespace std;
class student
{
    // properties
    string name;

public:
    float cgpa;

    // methods
    void getpercentage()
    {
        cout << (cgpa * 10) << endl;
    }
};
int main()
{
    student s1; // object
    
    // show error because name is private not declare ans print publicly
    // s1.name = "Parre";
    // cout << s1.name << endl;         

    s1.cgpa = 9;
    cout<<"CGPA: "<<s1.cgpa<<endl;
    s1.getpercentage();
    return 0;
}