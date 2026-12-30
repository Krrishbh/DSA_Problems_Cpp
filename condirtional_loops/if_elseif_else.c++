#include <iostream>
using namespace std;
int main(){
    int grade;
    cout<<"Enter the grade of student:";
    cin >> grade;
    if (grade >= 90){
        cout <<"Grade: A";
    } else if (grade >=80 && grade<90)
    {
        cout << "Grade: B";
    } else if (grade >=70 && grade<80)
    {
        cout<<"Grade: C";
    } else if (grade >=60 && grade<70)
    {
        cout<<"Grade: D";
    } else if (grade >=40)
    {
        cout<<"Grade: E";
    } else
    {
        cout<<"Grade: F";
    } 
    
    
    return 0;

}