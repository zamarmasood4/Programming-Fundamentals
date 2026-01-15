#include <stdio.h>
void main() {
	FILE *fptr;
	char ch;
	fptr = fopen("tech.txt","r");
	while((ch=getche())!= EOF){
		printf("%c",ch);
	}
	fclose(fptr);
	
}

