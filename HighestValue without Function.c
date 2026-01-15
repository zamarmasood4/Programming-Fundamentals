#include <stdio.h>
#include<conio.h>
void main()
{
	int i,max;
	int round[6];
	max = round[0];
	printf("Enter the Values:");
	for(i=0; i<6; i++){
		scanf("%d",&round[i]);
	}
	for(i=0; i<6; i++){
		if(max<round[i]){
			max = round[i];
		}
	}
	printf("Highest value is %d",round[i]);
}
