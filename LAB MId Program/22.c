#include<stdio.h>
#include<conio.h>
int main(){
	int a,b;
	char c,d;
	printf("Enter starting character ");
	scanf("%d",&a);
	c=a;
	printf("Enter ending character ");
	scanf("%d",&b);
	d=b;
	while(c<=d){
		printf("%d --> %c\n",c,c);
		c++;
	}
}
