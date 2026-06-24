#include<stdio.h>
int main (){
    FILE *fp;
    fp=fopen("myfile.txt","a");
    char text[100];
    if(fp==NULL){
        printf("file not found");
        return 0;   
}
printf("enter some text: ");
gets(text);
fprintf(fp,"%s",text);
fclose(fp);
printf("text appended to file successfully");
return 0;
}   