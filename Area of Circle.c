#include<stdio.h>
#include<conio.h>
#include "zamar.h"
int main()
{
	float r;
	printf("Enter Radius = ");
    scanf("%f",&r);
    
	printf("\nThe Circumferance of Circle is %f\n",circum(pi, r));
	printf("\nThe Area of Circle is %f",area(pi, r));
    return 0;
}
