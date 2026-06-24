#include<stdio.h>
int power(int base,int exp){
    if(exp==0){
        return 1;
    }
    else{
        return base*power(base,exp-1);
    }
}
int main(){
    int n,e,result;
    printf("enter a number: ");
    scanf("%d",&n);
    printf("enter a exponent: ");
    scanf("%d",&e);
        result=power(n,e);
        printf("power of n is =%d",result); 
        return 0;
    }
    
    

