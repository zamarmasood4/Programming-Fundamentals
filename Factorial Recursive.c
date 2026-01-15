#include <stdio.h>
#include<conio.h>
int main()
{
	int n;
	int res;
    int fac(int x)
    {
    	if (x>=1)
    	return x*fac(x-1);
    	else
        return 1;
	}
	printf("Enter a Number:");
	scanf("%d",&n);
	res = fac(n);
	printf("\nFactorial of %d is %d \n",n,res);
    return 0;
}
