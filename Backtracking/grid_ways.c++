
// Method:- 1  with TC = O(2^n+m)

#include<iostream>
#include<string>
using namespace std;
int gridWays(int r,int c, int n,int m,string ans){
    if (r==n-1&&c==m-1)
    {   cout<<ans<<endl;
        return 1; // BC for dest
    }
    if (r>=n||c>=m)
    {
        return 0;
    }

    // right 
    int val1 = gridWays(r,c+1,n,m,ans+'R');

    //left
    int val2 = gridWays(r+1,c,n,m,ans+'D');

    return val1 + val2;
    
}
int main(){
    int n = 3;
    int m = 3;
    string ans = "";
    cout<<gridWays(0,0,n,m,ans);
}


// Method:- 2 with TC = O(n+m) + O(n) + O(m) = O(n+m)

// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;
// int factorial(int n){
//     if(n == 0 || n==1)
//     return 1;

//     return (n*factorial(n-1));
// }
// int gridWays(int n,int m){
//     int a = n-1;
//     int b = m-1;
//     int c = n+m-2;
//     return factorial(c)/(factorial(a)*factorial(b));
    
// }
// int main(){
//     int n = 3;
//     int m = 3;
//     string ans = "";
//     cout<<gridWays(n,m);
// }