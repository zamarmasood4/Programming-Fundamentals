#include<stdio.h>
#include<conio.h>
int main(){
	int a;
	int b;
	int m=0;
	printf("Enter the number:");
	scanf("%d",&a);
	while(a>0){
		b=a%10;
		//printf("%d",b);
		m=m*10+b;
		a=a/10;
	}
	printf("%d",m);
}
