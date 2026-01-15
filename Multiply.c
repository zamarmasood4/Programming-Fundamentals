#include<stdio.h>
#include<conio.h>
#include "xyz.h"
int main()
{
	int a,b;
	printf("Enter First Number = \n");
	scanf("%d",&a);
	printf("Enter second Number = \n");
	scanf("%d",&b);
	
	printf("The Result is %d \n",area(a,b));
	return 0;
}
