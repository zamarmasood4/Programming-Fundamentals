#include<stdio.h>
#include<conio.h>
int main(){
	int a,b,c,d=1;
	printf("Starting number ");
	scanf("%d",&a);
	printf("number of term ");
	scanf("%d",&b);	
	printf("common differenc number ");
	scanf("%d",&c);	
	while(d<=b){
		printf("%d ",a);
		a=a+c;
		d++;
	}
}

