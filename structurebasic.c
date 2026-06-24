#include<stdio.h>
int main(){
    struct student{
        int id;
        char name[20];
        float marks;
    };
    struct student s1;
    printf("enter student id: ");
    scanf("%d",&s1.id);
    printf("enter student name: ");
    scanf("%s",s1.name);
    printf("enter student marks: ");
    scanf("%f",&s1.marks);
    printf("student id is %d\n",s1.id);
    printf("student name is %s\n",s1.name);
    printf("student marks is %f\n",s1.marks);
    return 0;
}   