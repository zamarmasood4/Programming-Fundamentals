#include <stdio.h>
#include<conio.h>
int main()
{
	int n;
	int i;
	int result=i,a=0,b=1;
	printf("Enter a Number:");
	scanf("%d",&n);
	for(i=0; i<n; i++) 
	{
    if(i == 1)
	{
      result = 1;
	} 
   else 
	{
		result = a+b;
		     a = b;
		     b = result;
	}
}
	printf("\nYour Result is %d",result);
    return 0;
}
