#include <stdio.h>
#include<conio.h>
int main()
{
    while(1){
    	char ch;
    	printf("Enter a character = \n");
    	ch = getch();
    	printf("\nThe code for %c is %d.\n", ch, ch);
	}

    return 0;
}
