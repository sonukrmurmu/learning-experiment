#include <stdio.h>
#include <strings.h>
// char fgets(char *str,int size,pointer);
//it return a character it will read size -1
void main(){
    FILE *fp = fopen("output.txt","a+");
    if(fp == NULL ){
        printf("File not found");
    }
    char str[100];
    fgets(str,sizeof(str),fp);
    //strcspn find a particular letter in string and its index
    name[strcspn(namee,'\n')] = '\0';
    printf("%s %d",str,strlen(str));
    //strlen is a function that find the size of string 

    fclose(fp);
}