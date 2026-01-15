#include <stdio.h>
#include<conio.h>
void main()
{
	int day[7];
	int i;
	int sum = 0;
	int avg = 0;
	printf("Enter values in days[]:\n");
	for(i=0; i<7; i++);
	scanf("%d",&day[i]);
	
	for(i=0; i<7; i++);
	{
		sum=sum+day[i];
		avg = sum/7;
	}
	
	printf("The temperature of  all days\n");
	for(i=0; i<7; i++)
	{
		printf("\nThe temperature of days %d:\n",++i);
		printf("%d",day[--i]);
	}
	printf("\nThe average of temperature = %d:",avg);
}
