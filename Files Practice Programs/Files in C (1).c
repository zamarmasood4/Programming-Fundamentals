/*Reads one character at a time from file
If file doesn`t Exist, program will be terminated immediately*/

#include<stdio.h>

void main(){

FILE *fptr;
char ch;
fptr=fopen("File.txt", "r");

if(fptr==NULL){
    printf("Can`t Open File.");
    exit(1);
}

while((ch=getc(fptr))!=EOF){
    printf("%c", ch);
}

fclose(fptr);
}
