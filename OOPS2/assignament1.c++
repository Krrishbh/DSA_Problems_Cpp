#include<iostream>
using namespace std;

class Complex{
    int real;
    int img;
public:
    Complex(int real,int img){
        this->real = real;
        this->img = img;
    }
    void show(){
        cout<<real <<" + i "<<img<<endl;
    }
    // operator overloading
    Complex operator-(Complex &c2){
        int realVal = this->real - c2.real;
        int imgVal = this->img - c2.img;
        Complex c3(realVal,imgVal);
        return c3;
    }

};

int main(){
    Complex c1(10,20);
    Complex c2(15,-5);

    Complex c3 = c1-c2;
    c3.show();
    return 0;
}