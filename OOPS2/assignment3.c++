#include<iostream>
#include<string>
using namespace std;
class Person{
protected:
    string name;
    int age;
public:
    Person(string name, int age){
        this->name = name;
        this->age = age;
    }
    
};

class Student: public Person{
    string id;
public:
    Student(string name,int age ,string id):Person(name,age){
        this->id = id;
    }
    void displayStudentInfo(){
        cout<<"Student Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Student ID: "<<id<<endl;
    }
};
int main(){
    Student student("Alice",20,"S12345");
    student.displayStudentInfo();
    return 0;
}
