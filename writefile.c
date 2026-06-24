#include<stdio.h>
int main(){
    FILE *fp;
    char text[100];
    fp=fopen("myfile.txt","w");
    if(fp==NULL){
        printf("file not found"); 
        return 0;    
}
printf("enter some text: ");
gets(text);
fprintf(fp,"%s",text);
fclose(fp);
printf("text written to file successfully");
return 0;
}   