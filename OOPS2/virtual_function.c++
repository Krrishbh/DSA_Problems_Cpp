#include<iostream>
using namespace std;


int power(int num,int n){
   
    if(n==0){
        return 1;
    }

    if(n%2==0){
        return power(num,n/2) * power(num,n/2);
    }
     
    return num*power(num,n/2)*power(num,n/2);


}
int main(){
    int num = 2;
    int n = 4;
    cout<<power(num,n);
    return 0;

}