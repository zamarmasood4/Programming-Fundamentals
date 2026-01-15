/*Take Strings typed at the keyboard and
write them to a disk file*/


#include<stdio.h>

void main(){

FILE *fptr;
char string[81];
fptr=fopen("FileC.txt", "w");

while(strlen(gets(string))>0){
    fputs(string, fptr);
    fputs("\n", fptr);
}

fclose(fptr);
}
