//Reads one character at a time from file

#include<stdio.h>

void main(){

FILE *fptr;
char ch;
fptr=fopen("FileC.txt", "r");

while( (ch=getc(fptr))!=EOF ){
    printf("%c", ch);
}
fclose(fptr);
}
