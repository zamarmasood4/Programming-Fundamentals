#include <stdio.h>
#include<conio.h>
int main()
{
	char ch;
    	do{
    		printf("\nType a letter from 'a' to 'e':\n");
			while((ch = getch()) != 'd')
			{
			printf("\nSorry, %c is incorrect.\n", ch);
    		printf("\nTry Again.\n");
			}
	printf("\nThat's it!\n");
	printf("\nPlay Again? (Type 'y' or 'n'): ");
}while(getch() == 'y');
    return 0;
}
