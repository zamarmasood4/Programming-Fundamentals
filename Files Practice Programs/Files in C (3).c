/*Reads one character at a time from file &
Printing the total count of characters.
If file doesn`t Exist, program will be terminated immediately*/

#include<stdio.h>

void main(){

FILE *fptr;
char ch;
fptr=fopen("FileC.txt", "r");

if(fptr==NULL){
    printf("Can`t Open File");
    exit(1);
}

int count=0;
while((ch=getc(fptr))!=EOF){
    count++;
}

printf("Character Count is: %d", count);
fclose(fptr);
}
