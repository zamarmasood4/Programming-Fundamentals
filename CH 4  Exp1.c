#include <stdio.h>
int main()
{
	int first = 0,second = 0;
	int choice;
    while(1){
	printf("\nEnter First Number = \n");
    scanf("%d",&first);
    printf("Enter Second Number = \n");
    scanf("%d",&second);
    printf("\n1.Addition\n");
    printf("2.Substraction\n");
	printf("3.Multiplaction\n");
	printf("4.Division\n");
    printf("\nEnter your Choice = \n");
    scanf("%d",&choice);
    
    if(choice == 1){
    	printf("\nYour Result is %d",first+second);
	}
    if(choice == 2){
    	printf("\nYour Result is %d",first-second);
	}
	if(choice == 3){
    	printf("\nYour Result is %d",first*second);
	}
	if(choice == 4){
    	printf("\nYour Result is %d",first/second);
	}
	else{
		printf("\nTry Again\n");
	}
}
    return 0;
}
