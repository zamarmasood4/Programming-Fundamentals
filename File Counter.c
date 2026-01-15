#include <stdio.h>
#include<stdlib.h>
void main() {
	FILE *fptr;
	char ch;
	int count = 0;
	if((fptr = fopen("abc.txt","r"))== NULL){
		printf("Can't Open File");
		exit(1);
	}
	while((ch=getc(fptr))!= EOF){
		printf("%c",ch);
		count++;
	}
	printf("\nCounts = %d",count);
	fclose(fptr);
	
}

