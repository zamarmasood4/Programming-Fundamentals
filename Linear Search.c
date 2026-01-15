#include <stdio.h>
#include<conio.h>
int main()
{
	int i,search;
	int array[10] = {23,3400,560,788,90,1000,105,200,55,100};
	
	printf("Enter a value to find: \n");
	scanf("%d",&search);
	for(i=0; i<10; i++){
		if(array[i]==search){
			printf("%d is present at location %d\n", search, i+1);
			break;
		}
	}
	if(i==10){
		printf("%d is not found in array\n", search);
	}
	return 0;
}
