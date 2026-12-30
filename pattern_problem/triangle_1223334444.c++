#include <iostream>
using namespace std;
int main(){
    int num;
    cout <<" Enter the number:";
    cin >> num;
    int n = 1;
    for(int i=0;i<num;i++){
         
        for(int j=0;j<=i;j++){
            cout<<n<<"\t";
            
            // cout<<i+1<<" ";
            
        }
        n++;
        cout<<"\n";
    }
    return 0;
}