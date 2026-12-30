#include<iostream>
using namespace std;

class BankAccount{
    int accountNum;
    float Balance;
public:
    BankAccount(int accountNum,int Balance){
        this->accountNum = accountNum;
        this->Balance = Balance;
    }
    void deposit(){
        int money;
        cout<<"Enter the Deposit Money: ";
        cin>>money;
        Balance += money;
    }
    void withdraw(){
        int money;
        cout<<"Enter the Withdraw Money: ";
        cin>>money;
        Balance-=money;
    }
    void getBalance(){
        cout<<"Acc. no. "<<accountNum<<" Total Balance: "<<Balance<<endl;
    }
};
int main(){
    BankAccount p1(9257,100000);
    p1.deposit();
    p1.withdraw();
    p1.getBalance();
    
    return 0;
}