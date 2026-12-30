#include<iostream>
using namespace std;

// Abstract class
class Shape{
public:
    virtual void draw() =0;  // Virtual func. / Pure virtual func.
};

class Circle: public Shape{
public:
    void draw(){
        cout<<"Draw circle..."<<endl;
    }
};

class Square: public Shape{
public:
    void draw(){
        cout<<"Draw square..."<<endl;
    }
};

int main(){
    Circle c1;
    Square s1;

    c1.draw();
    s1.draw();

    //Shape s1;  Shape is a abstract class not possible to make a object then show error
    //s1.draw();   shape is a unimplemented pure virtual function you don't make a call then show error
    return 0;
}