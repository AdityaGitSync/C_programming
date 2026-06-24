#include<stdio.h>
int main(){
    char str[100],i ,ch;
    printf("enter string: ");
    scanf("%s",str);
    int count=0;
    for(i=0;str[i]!='\0';i++)
    {
    switch (str[i])
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
          count++;
    }
}

       printf("total vowel in string: %d ", count);
    
return 0;
}   