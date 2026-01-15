#include <stdio.h>
#include<conio.h>
int main()
{
	int n;
	int res;
	int fibbonacci(int x) 
	{
   	if(x == 0)
	{
      return 0;
	} 
   else if(x == 1)
	{
      return 1;
	} 
   else 
	{
      return (fibbonacci(x-1) + fibbonacci(x-2));
	}
}
	printf("Enter a Number:");
	scanf("%d",&n);
	res = fibbonacci(n);
	printf("\nYour Result is %d",res);
    return 0;
}
