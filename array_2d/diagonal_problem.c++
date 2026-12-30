#include<iostream>
using namespace std;
int diagonal(int matrix[][4],int n){

    // time complexcity = O(n^2)
    // int sumPri = 0,sumSec = 0,sumAll,common=0;
    // for (int i = 0; i < n; i++)
    // {
    //    for (int j = 0; j < n; j++)
    //    {
    //         if(i == j){
    //             sumPri += matrix[i][j];
    //         }
    //         if(j == n-i-1){
    //             sumSec += matrix[i][j];
    //         }
    //         if(i==j && j == n-i-1 ){
    //              common = matrix[i][j];
    //         }
    //    }
       
    // }
    // sumAll = sumPri + sumSec - common;



    // time complexcity = O(n)
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
       sum += matrix[i][i];             // add all primary diagonal element [(0,0),(1,1),(2,2),(3,3)]
       if(i!= n-i-1){                  // skip only that particular middle element in odd matrix 
            sum += matrix[i][n-i-1];       // add all secondary diagonal element [(0,3),(1,2),(2,1),(3,0)]
       }
    }
    return sum;
}
int main()
{
    int matrix[4][4] = {{1, 2, 3, 4},
                        {5, 6, 7, 8},
                        {9, 10, 11, 12},
                        {13,14,15,16}};
    cout<<"Sum of all diagonal element is "<<diagonal(matrix, 4);
    return 0;
}