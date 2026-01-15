/*Take characters typed at the keyboard and
write them to a disk file.(one at a time)*/

#include<stdio.h>

void main(){

FILE *fptr;
char ch;
fptr =fopen("FileC.txt", "w");

while((ch=getche())!= '\r'){
    putc(ch, fptr);
}

fclose(fptr);
}
