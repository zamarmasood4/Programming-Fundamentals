#include <stdio.h>
#include<conio.h>
int main()
{
    int a;
    int n;
    int p;
    int discount(int x ,int y)
    {
    	int z;
    	z = x*y*(1.0/20);
    	return z;
	}
	printf("Enter the number of Watches = \n");
	scanf("%d",&n);
	printf("Enter the price of One Watch = \n");
	scanf("%d",&p);
	a = discount(n,p);
	printf("The total discount is %d \n",a);
    return 0;
}
