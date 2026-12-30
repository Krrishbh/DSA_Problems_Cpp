#include <stdio.h>
float power(int x,int n){
    if(n==0){
        return 1;
    }
    return (x*power(x,n-1));
}

int main(){
    int num,p;
    printf("Enter the number:");
    scanf("%d",&num);
    printf("Enter the power:");
    scanf("%d",&p);
    if(p>=0){
        printf("Power of %d is %f",num,power(num,p));
    }
    else{
        p = -1*(p);
        printf("Power of %d is %f",num,1/power(num,p));
    }
    return 0;
}