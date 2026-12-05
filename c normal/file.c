        #include <stdio.h>
        int main(){
            FILE *fp = fopen("output.txt","w+");
            char str[] = "HEllo guys nothing is here";
            if(fp == NULL){
                printf("File not found");
                //perror("File not opened");
                return 1;
            }
            else{
                /*int putc(int ch, FILE *stream)
                //int fgetc(int ch,FILE *stream)
                printf("%c",fputc('A',fp));
                printf("%c",fputc(66,fp));
                printf("%c",fputc('C',fp));*/
                int index = 0;
                while(str[index] != '\0'){
                    fputc(str[index],fp);
                    index++;
                }
                rewind(fp);
            //fp = fp-sizeof(int);//
            //perror is like printd it print what we typed and state the reason of error
            //state the reason why did it casuad error
            //int feof (FILE *ptr)
            //it is used to read whether we have reached EOF
            int ch_code = 0;
            while((ch_code = fgetc(fp)) != EOF){
                    printf(" %d : %c",ch_code,ch_code);
            }
            if(feof(fp)){
                printf("\nThe file is completed");
            }
            //int ferror(file *ptr);
            //it only tells error has occured
            if(ferror(fp)){
                printf("The error has occured");
            }
            clearerr(fp);//it is clearing the error flag the 
            //pointer had 
            if(ferror(fp)){
                printf("The error has occured");
            }
                fclose(fp);
            }
            return 0;
        }