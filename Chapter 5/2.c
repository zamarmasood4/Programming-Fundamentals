#include <stdio.h>
int larger(int x, int y);
void main() {
	int a,b,z;
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("Enter Second number: ");
	scanf("%d",&b);
	z = larger(a,b);
	printf("\nThe larger number is %d",z);
}
int larger(int x, int y){
	if(x<y)
	return y;
	else
	return x;
}
