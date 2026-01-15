/*Reads one character at a time from file &
Displays the total characters count and words count in File
If file doesn`t Exist, program will be terminated immediately*/

#include <stdio.h>

int main(){

FILE *fptr;
char ch;
int characters, words;
fptr=fopen("FileC.txt", "r");

if (fptr==NULL){
    printf("\nFile does`nt Exist.\n");
    exit(1);
}

characters=words=0;
while ((ch=getc(fptr)) != EOF){
    characters++;
    if (ch==' ' || ch=='\t' || ch=='\n' || ch=='\0')
        words++;
}

printf("\nTotal characters = %d\n", characters);
printf("\nTotal words      = %d\n", words);

fclose(fptr);
}
