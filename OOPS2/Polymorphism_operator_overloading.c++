#include<iostream>
using namespace std;

class Complex{
    int real;
    int img;
public:
    Complex(int r,int i){
        this->real = r;
        this->img = i;
    }

    void showNum(){
        cout<< real <<" + "<<img<<"i"<<endl;
    }
    
    //operator overloading
    Complex operator +(Complex &c2){
        int resReal = this->real + c2.real;
        int resImg = this->img + c2.img;
        Complex c3(resReal,resImg);
        return c3;
    }

    //operator overloading
      Complex operator -(Complex &c2){
        int resReal = this->real - c2.real;
        int resImg = this->img - c2.img;
        Complex c4(resReal,resImg);
        return c4;
    }

};

int main(){
    Complex c1(5,3);
    Complex c2(2,4);
    c1.showNum();
    c2.showNum();

    Complex c3 = c1+c2;   // if no operator overloading its show error  because + operator not declare
    c3.showNum();

    Complex c4 = c1-c2;     // if no operator overloading its show error because - operator not declare
    c4.showNum();

    
    return 0;
}