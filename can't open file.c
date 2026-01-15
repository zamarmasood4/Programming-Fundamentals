#include <stdio.h>
#include<stdlib.h>
void main() {
	FILE *fptr;
	char ch;
	if((fptr = fopen("zamar.txt","r"))== NULL){
		printf("Can't Open File");
		exit(1);
	}
	while((ch=getc(fptr))!= EOF){
		printf("%c",ch);
	}
	fclose(fptr);
	
}

