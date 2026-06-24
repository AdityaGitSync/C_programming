#include<stdio.h>
int main (){
    struct employee{
        int empid;
        char empname[20];
        float empsalary;
    };
    struct employee s1;
    printf("enter employee id: ");
    scanf("%d",&s1.empid);
    printf("enter employee name: ");
    scanf("%s",s1.empname);
    printf("enter employee salary: ");
    scanf("%f",&s1.empsalary);
    printf("employee id is %d\n",s1.empid);
    printf("employee name is %s\n",s1.empname);
    printf("employee salary is %f\n",s1.empsalary);
    return 0;   
}