#include <iostream>
using namespace std;

class user
{
private:
    int id;
    string password;

public:
    string username;
    user(int id)
    {
        this->id = id;
    }

    //setter
    void setPass(string password){
        this->password = password;
    }
    // getter
    string getPass(){
        return password;
    }
};
int main(){
    user u1(101);
    u1.username = "User1_123";
    u1.setPass("123@user");

    cout<<"Username: "<<u1.username<<endl;
    cout<<"Password: "<<u1.getPass()<<endl;
    return 0;
}