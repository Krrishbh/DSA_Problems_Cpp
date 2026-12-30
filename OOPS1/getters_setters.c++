#include <iostream>
using namespace std;
class student
{
    // properties
    string name;
    float cgpa;
public:
    // methods
    void getpercentage()
    {
        cout << (cgpa * 10) << endl;
    }

    //setters
    void setName(string nameVal){
        name = nameVal;
    }
    void setCgpa(float cgpaVal){
        cgpa = cgpaVal;
    }

    //getters
    string getName(){
        return name;
    }
    float getCgpa(){
        return cgpa;
    }
};
int main()
{
    student s1; // object

    //Assign
    s1.setName("Parre");
    s1.setCgpa(9.1);       

    //getting
    cout<<s1.getName()<<endl;
    cout<<s1.getCgpa()<<endl;
    return 0;
}