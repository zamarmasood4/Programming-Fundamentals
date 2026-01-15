#include <stdio.h>
int main() {
    int i,odd=0,even=0;
   int array[7];
   printf("Enter a number:");
   for(i=0; i<7; i++){
   	scanf("%d",&array[i]);
   	if(array[i]%2==0 & array[i]!=0)
	   even++;
	else if(array[i]%2!=0)
		odd++;
	if(array[i]==0){
		--i;
	}
   }
   printf("Even %d| Odd %d",even,odd);
	return 0;
}

