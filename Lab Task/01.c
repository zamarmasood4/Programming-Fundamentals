#include<stdio.h>
#include<conio.h>
int main(){
	int b;
	int number;
	int sum=0;
	float average;
	for(b=1;b<=10;b++){
		printf("Enter the number:");
		scanf("%d",&number);
		sum=sum+number;
		
	}
	average=sum/10.0;
	printf("sum is %d ",sum);
	printf("average is %f ",average);
	
}
