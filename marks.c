#include<stdio.h>
int main(){
    int marks[5][3];
    int total[5];
    float avg[5];
    int i,j;
    printf("enter marks of 5 student in 3 subject: ");
    for(i=0;i<5;i++){
        total[i]=0;
        printf("\nenter marks of student %d\n",i+1);
        for(j=0;j<3;j++){
            printf("subject %d: ",j+1);
            scanf("%d",&marks[i][j]);
            total[i]=total[i]+marks[i][j];
        }
        avg[i]=total[i]/3.0;
    }
    int topper=0;
    for(i=1;i<5;i++){
        if(total[i]>total[topper]){
            topper=i;
        }
    }
    for(i=0;i<5;i++){
        printf("\nstudent %d",i+1);
        printf("\ntotal = %d",total[i]);
        printf("\naverage = %.2f\n",avg[i]);      
    }
    printf("\ntopper is student %d with total marks %d\n",topper+1,total[topper]);
    return 0;
}