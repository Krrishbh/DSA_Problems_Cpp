#include <stdio.h>
void febbo(int a,int b,int n){
    if(n==0){
        return;
    }
    printf("%d ",a);
    febbo(b,a+b,n-1);
}
int main(){
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    febbo(0,1,num);
    return 0;
}