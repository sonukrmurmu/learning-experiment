#include <stdio.h>
// char fgets(char *str,int size,pointer);
//it return a character it will read size -1
void main(){
    FILE *fp = fopen("output.txt","a+");
    if(fp == NULL ){
        printf("File not found");
    }
    char str[100];
    fgets(str,sizeof(str),fp);
    printf("%s",str);

    fclose(fp);
}