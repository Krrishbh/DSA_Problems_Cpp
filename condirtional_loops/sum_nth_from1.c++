#include <iostream>
using namespace std;
int main(){
    int n;
    int sum = 0;
    cout << "Enter the number:";
    cin >> n;
    for(int i=1;i<=n;i++){
        sum +=i;
    }
    cout<<"Summation of first nth number: "<<sum;
    return 0;
}