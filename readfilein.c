#include<stdio.h>
int main(){
  
    FILE *fp;
    fp=fopen("myfile.txt","r");
    char text[100];
    if(fp==NULL){
        printf("file not found");
        return 0;       
}
printf("text read from file: \n");
while(fgets(text,100,fp)){
    printf("%s",text);
}
fclose(fp);
return 0;
}   