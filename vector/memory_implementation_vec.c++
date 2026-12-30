#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector <int> vec1;
    cout<<"Size of vector1: "<<vec1.size()<<endl;
    cout<<"capacity of vector1: "<<vec1.capacity()<<endl;

    vec1.push_back(1);
     cout<<"Size of vector1: "<<vec1.size()<<endl;
    cout<<"capacity of vector1: "<<vec1.capacity()<<endl;

    vector <int> vec2 = {1,2,3,4};
    cout<<"Size of vector2: "<<vec2.size()<<endl;//4
    cout<<"capacity of vector2: "<<vec2.capacity()<<endl;//4

    vec2.push_back(5);
    cout<<"Size of vector2: "<<vec2.size()<<endl;//5
    cout<<"capacity of vector2: "<<vec2.capacity()<<endl;//8

    vec2.pop_back();
    cout<<"Size of vector2: "<<vec2.size()<<endl;//4
    cout<<"capacity of vector2: "<<vec2.capacity()<<endl;//8
    return 0;

}