#include <stdio.h>
#include <conio.h>
void main() {
    int n;
    printf("Enter your Speed: ");
    scanf("%d",&n);
    if(n<=100 && n>=0){
    	if(n>75){
    		printf("You are going very fast");
		}
		else if(n>65){
    		printf("You are driving fast");
		}
		else if(n>55){
    		printf("You are driving OK");
		}
		else if(n>45){
    		printf("You are driving too slow");
		}
	}
	else
	printf("You have a death Wish");
}
