#include<stdio.h>
int main (){
    FILE *fp1,*fp2;
    char ch[100];
    fp1 = fopen("myfile.txt","r");
    fp2 = fopen("copyfile.txt","w");
    if(fp1==NULL || fp2==NULL){
        printf("file not found");
        return 0;
    }
    while(fgets(ch, sizeof(ch), fp1) != NULL){
        fputs(ch, fp2);
    }
    fclose(fp1);
    fclose(fp2);
     printf("file copied successfully");
    return 0;   
}