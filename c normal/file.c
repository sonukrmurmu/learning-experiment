        #include <stdio.h>
        int main(){
            FILE *fp = fopen("output.txt","w+");
            char str[] = "HEllo guys nothing is here";
            if(fp == NULL){
                printf("File not found");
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
            //fp = fp-sizeof(int);
            int ch_code = 0;
            while((ch_code = fgetc(fp)) != EOF){
                    printf(" %d : %c",ch_code,ch_code);
            }
                fclose(fp);
            }
            return 0;
        }