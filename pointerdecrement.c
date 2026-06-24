#include<stdio.h>
int main (){
    int a=10;
    int *ptr=&a;
    printf("value of a is %d\n",a);
    printf("value of a is %d\n",*ptr);
    printf("address of a is %p\n",&a);
    printf("address of a is %p\n",ptr);
    printf("address of ptr is %p\n",&ptr);
    printf("value of a before decrement is %d\n",*ptr--);
    printf("value of a after decrement is %d\n",*ptr);
    return 0;   
}