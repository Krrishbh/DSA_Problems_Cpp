#include<iostream>
#include<vector>
using namespace std;
int main(){
    //1st way
    vector <int> vec1;
    cout<<vec1.size()<<endl;

    // 2nd way
    vector <int> vec2 = {1,2,3,4,5};
    for (int i = 0; i < vec2.size(); i++)
    {
        cout<<vec2[i]<<" ";
    }
    cout<<endl;

    //3rd way
    vector <int> vec3(5,-1);

    for (int i = 0; i < vec3.size(); i++)
    {
        cout<<vec3[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}