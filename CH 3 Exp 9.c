#include <stdio.h>
#include<conio.h>
int main()
{
	long  number, answer = 1, i = 1;
	
		printf("\nEnter a Number = ");
		scanf("%ld",&number);
		do{
		answer = answer*i;
		i++;
	} while(i <= number);
	
	printf("\nFactorial is %ld = \n", answer);
    
	return 0;
}
