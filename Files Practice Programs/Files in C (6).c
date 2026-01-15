//Reads one string at a time from file

#include<stdio.h>

void main(){

FILE *fptr;
char string[81];
fptr=fopen("FileC.txt", "r");

while(fgets(string, 80, fptr)!=NULL){
    printf("%s", string);
}

fclose(fptr);
}


/* The function fgets() takes three parameters.
The first is the address where the string is stored.
Second is the maximum length of string.
Third is the pointer to the FILE Structure for the file. */
