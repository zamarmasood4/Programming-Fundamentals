#include <stdio.h>
#define AREA(x, y) (x * y)
int main()
{
	int a, b, area;
	printf("Enter Length of Rectangle: ");
	scanf("%d",&a);
	printf("\nEnter Width of Rectangle: ");
	scanf("%d",&b);
	
	area = AREA(a, b);
	printf("\nArea of Rectangle is: %d",area);
	return 0;
}

