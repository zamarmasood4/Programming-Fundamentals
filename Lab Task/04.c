#include<stdio.h>
#include<conio.h>
int main(){
	float a;
	float b=1;
	float c;
	float sum=0;
	printf("enter the number:");
	scanf("%f",&a);
	while(b<=a){
		c=1/b;
		printf("1/%.0f\t",b);
		sum=sum+c;
		b++;
	}
	printf("\nsum is %f",sum);
}
