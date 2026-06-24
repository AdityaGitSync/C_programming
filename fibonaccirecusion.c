#include<stdio.h>
int fibonacci(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }
    else{
        return fibonacci(n-1)+fibonacci(n-2);
    }
}
int main (){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int result=fibonacci(n);
        printf("fibonacci of n is =%d",result);
        printf("enter fibonacci series upto n: ");
    for(int i=0;i<n;i++){
        printf("%d ",fibonacci(i));
    }
        return 0;   
}