#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    vector <int> vec1;
    for (int i = 0; i < 5; i++)
    {
        vec1.push_back(i);
    }
    cout<<"Size: "<<vec1.size()<<endl;
    cout<<"capacity: "<<vec1.capacity()<<endl;
    return 0;
}

    