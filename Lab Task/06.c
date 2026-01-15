#include<stdio.h>
#include<conio.h>
int main(){
	int a;
	int b=1;
	int c;
	int sum=0;
	printf("Enter the number:");
	scanf("%d",&a);
	while(b<=a){
		printf("Square is %d\n",b*b);
		c=(b*b);
		sum=sum+c;
		b++;
		
	}
	printf("Sum is %d",sum);
}
