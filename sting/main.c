#include<stdio.h>
#include<stdbool.h>
int main (){
    // variable = a reusable container for a value.
    //             behave as if it were the value to contains.
    int age = 25;
    int year = 2026;
    float gpa=8.99;
    float temp = -24;
    double pi =3.14159864;
    char grade ='f';
    char name[]="bro code";

    bool isonline=true;

    printf("you are %d years old\n",age);
    printf("the years is %d\n",year);
    printf("your gpa is %.2f\n",gpa);
    printf("the temp is %.2f\n",temp);
    printf("value of pi %lf\n",pi);
    printf("my name start with %c\n",grade);
    printf("hello %s\n",name);
    

    printf("%d",isonline);


}