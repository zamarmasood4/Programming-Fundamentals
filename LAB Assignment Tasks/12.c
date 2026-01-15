#include<stdio.h>
#include<conio.h>
int main(){
	int a,b,c=0,e=1;
	printf("Enter first number ");
	scanf("%d",&a);
	printf("Enter second number ");
	scanf("%d",&b);	
	while(e<=a && e<=b)
	{
		if(a%e==0 && b%e==0)
		{
			c=e;
		}
		e++;
	}
	printf("GCD is %d",c);
}
