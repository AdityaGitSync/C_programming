#include<stdio.h>
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int result=factorial(n);
    printf("factorial of n is =%d",result);
    return 0;
}