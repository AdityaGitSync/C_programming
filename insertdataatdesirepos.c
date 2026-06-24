#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main() {
    int arr[100],i,n,pos,data;
    printf("enter size of array : ");
    scanf("%d",&n);
    printf("enetr element in array : ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);  
    }
    printf("enetr desire element in array : ");
    scanf("%d",&data);
    printf("enetr desire pos in array : ");
    scanf("%d",&pos);
    for(i=n-1;i>=pos-1;i--){
        arr[i+1]=arr[i];
    }
     arr[pos-1]=data;
      n=n+1;
    printf("\nnew array; ");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\nenetr desire pos you eant to delet in array : ");
    scanf("%d",&pos);
    for(i=pos;i<n;i++){
        arr[i-1]=arr[i];
    }
    n=n-1;
    printf("after detelt: ");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    


    return 0;
}