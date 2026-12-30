#include <iostream>
using namespace std;
class student
{
    // properties
    string name;
    float cgpa;

    // methods
    void getpercentage()
    {
        cout << (cgpa * 10) << endl;
    }
};
class user
{
    string username;
    int id;
    string password;
    string bio;

    void deactivate()
    {
        cout << "Deactivate account" << endl;
    }

    void editbio(string newBio)
    {
        bio = newBio;
    }
};
int main()
{
    student s1; // object
    cout << sizeof(s1) << endl;

    user u1;
    cout << sizeof(user) << endl;
    return 0;
}