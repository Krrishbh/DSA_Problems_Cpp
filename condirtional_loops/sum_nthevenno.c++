#include <iostream>
using namespace std;
int main(){
    int n;
    int evenSum = 0;
    cout << "Enter the number:";
    cin >> n;
    // for(int i=1;i<=n;i++){
    //     if(i%2==0){
    //         evenSum +=i;
    //     }
        
    // }

    int i=1;
    while (i<=n)
    {
        if(i%2==0){
            evenSum+=i;
        }
        i++;
    }
    
    cout<<"Summation of first nth number: "<<evenSum;
    return 0;
}