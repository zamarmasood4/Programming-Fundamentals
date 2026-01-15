#include<stdio.h>
#include<conio.h>
int main(){
	int a;
	int b=1;
	int c=5;
	printf("Enter the number:");
	scanf("%d",&a);
	while(b<=a){

		printf("number is %d and cube is %d is:%d\n",b,b,b*b*b);
		b++;
	}
	
}
