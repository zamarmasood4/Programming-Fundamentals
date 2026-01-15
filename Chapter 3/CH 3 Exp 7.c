#include <stdio.h>
#include<conio.h>
int main()
{
	char ch;
    while(1){
    	char ch;
    	printf("Type a letter from 'a' to 'e':\n");
    	while((ch = getch()) != 'd'){
    		printf("\nSorry, %c is incorrect.\n", ch);
    		printf("\nTry Again.\n");
		}
		printf("\nThat's it!\n");
	}

    return 0;
}
