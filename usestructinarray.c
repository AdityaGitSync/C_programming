#include<stdio.h>
int main(){
    struct student{
        int id;
        char name[20];
        float marks;    
    };
    struct student s1[30];
    int n;
    printf("enter number of student: ");
    scanf("%d",&n); 
    for(int i=0;i<n;i++){
        printf("enter student id: ");
        scanf("%d",&s1[i].id);
        printf("enter student name: ");
        scanf("%s",s1[i].name);
        printf("enter student marks: ");
        scanf("%f",&s1[i].marks);
    }
    int total_marks=0;
    for(int i=0;i<n;i++){
        total_marks+=s1[i].marks;
    }
    for(int i=0;i<n;i++){
        printf("student id is %d\n",s1[i].id);
        printf("student name is %s\n",s1[i].name);
        printf("student marks is %f\n",s1[i].marks);
    }
    printf("total marks is %f\n",total_marks);
    return 0;
}