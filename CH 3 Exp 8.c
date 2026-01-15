#include <stdio.h>
#include<conio.h>
int main()
{
	long  number, answer;
	while(1){
		printf("Enter a Number = \n");
		scanf("%ld", &number);
		answer = 1;
		while(number > 1)
			answer = answer * number--;
			printf("\nFactorial is = %ld\n", answer);
	}

    return 0;
}
