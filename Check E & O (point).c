#include <stdio.h>
int main() {
    int i,odd=0,even=0;
   int *a = &even, *b = &odd;
   for(i=0; i<=10; i++){
   	if(i%2==0){
   		*a++;
	   }
	else{
		*b++;
	}
   }
   printf("The Count of Even is %d\n",*a);
   printf("The Count of Odd is %d\n",*b);
	return 0;
}

