#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
	FILE* ptr;
	char ch;
	ptr = fopen("zamar.txt", "r");

	if (NULL == ptr) {
		printf("file can't be opened \n");
		exit(1);
	}

	printf("content of this file are \n");
	do {
		ch = getc(ptr);
		printf("%c", ch);
	} while (ch != EOF);
	fclose(ptr);
	return 0;
}

