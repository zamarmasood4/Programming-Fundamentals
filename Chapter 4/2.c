#include <stdio.h>
#define PFA 139
float bill(float x);
void main() {
	int n;
	float b;
	printf("Enter your Units: ");
	scanf("%d",&n);
	b = bill(n);
	b = b+PFA;
	printf("Your total bill is %.2f",b);
}
    float bill(float x){
    	if(x<=50){
    		return (x*2);
		}
		else if(x<=100){
    		return (x*3);
		}
		else if(x<=300){
    		return (x*7);
		}
		else
		return (x*10);
}

