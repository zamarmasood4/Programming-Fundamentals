#include <stdio.h>
#define minutes(x,y,z)((x*60*60)+(y*60)+(z))
void main() {
	int a,b,c;
	printf("Enter Hours: ");
	scanf("%d",&a);
	printf("Enter Minutes: ");
	scanf("%d",&b);
	printf("Enter Seconds: ");
	scanf("%d",&c);
	printf("Total Seconds is %d",minutes(a,b,c));
}
