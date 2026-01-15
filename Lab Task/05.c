#include<stdio.h>
#include<conio.h>
int main(){
	int a;
	int b=9;
	int c=1;
	int d=90;
	printf("Enter the number:");
	scanf("%d",&a);
	printf("%d+",b);
	int sum=9;
	while(c<=a){
		
		b=b+d;
		printf("%d + ",b);
		sum=sum+b;
		d=d*10;
		c++;
		
	}
	printf("sum is %d",sum);
}
