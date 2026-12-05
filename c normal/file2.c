#include <stdio.h>
int main(){
    int age;
    char ch;
    float f;
    char str[12];
   //int fscanf(FILE *stream ,cons char *format,...)
   FILE *fp = fopen("input.txt","a+");
   FILE *fp1 = fopen("output.txt","a+");
   if(fp == NULL || fp1== NULL){
    perror("Error occured");
    return 1;
   }
   //int fscanf(File *fp,cons char *format,.....
   //it will return a value how may
   //chracter or things it read
   if(fscanf(fp,"%d %c %f %11[^\n]",&age,&ch,&f,str)==4){//[^\n ]
    //it means that i can take input upto that text or letter
    printf("%d %c %f %s",age,ch,f,str);
   }else{
    printf("\nit did not read the file completely\n");
    printf("or the file ended with no more value to be stored");    
   }
   printf("\n");


    if(fscanf(fp,"%d %c %f %11[^\n]",&age,&ch,&f,str)==4){//[^\n ]
    //it means that i can take input upto that text or letter
    //s can be skipped her ein in percentage
    printf("%d %c %f %s",age,ch,f,str);
   }else{
    printf("\nit did not read the file completely\n");
    printf("or the file ended with no more value to be stored"); 
    printf("%d %c %f %s",age,ch,f,str);   
   }

   //int printf(fp,constant char * format ,....)

   printf("%d",fprintf(fp1,"Hello World"));
   //or 
   fprintf(stdout,"HEllo World %d",age);
   //remember these 
   fflush(stdout);
   fflush(fp1);
   fflush(stdin);
   fflush(NULL);
   //at the top setbuff(stdout,NULL);
   //error caused due to fprintf return a int value
return 0;
}