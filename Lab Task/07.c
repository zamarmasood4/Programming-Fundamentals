#include<stdio.h>
#include<conio.h>
int main(){
	int a;
	int b=1;
	int c=1;
	int d=10;
	printf("Enter the number:");
	scanf("%d",&a);
	printf("%d+",b);
	int sum=1;
	while(c<=a){
		
		b=b+d;
		printf("%d + ",b);
		sum=sum+b;
		d=d*10;
		c++;
		
	}
	printf("sum is %d",sum);
}
