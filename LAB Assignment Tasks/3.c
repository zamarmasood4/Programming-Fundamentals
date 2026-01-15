#include<stdio.h>
#include<conio.h>
int main(){
	int a,b,c=1;
	printf("Enter number of rows");
	scanf("%d",&a);
	for(b=1;b<=a;b++)
	{
		for(c=b;c<=a;c++)
		{
			printf("*");
		}
		printf("\n");
	}
	
}
