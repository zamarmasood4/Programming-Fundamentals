#include<stdio.h>
#include<conio.h>
int main(){
	int a;
	int sum=0;
	int b=1;
	int c=1;
	printf("Enter the number");
	scanf("%d",&a);
	while(c<=a){
		
		if(b%2==0){
			
			sum=sum+b;
			printf("%d , ",b);
			c++;
		}
		b++;
	}
	printf("\nsum is %d",sum);
}
