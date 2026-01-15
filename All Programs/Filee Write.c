#include <stdio.h>
void main() {
	FILE *fptr;
	char ch;
	fptr = fopen("tech.txt","w");
	while((ch=getchar())!='\n'){
		putc(ch,fptr);
	}
	fclose(fptr);
	
}

