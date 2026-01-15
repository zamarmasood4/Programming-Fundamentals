#include <stdio.h>
int main() {
    int i,n;
   int *b = &n;
   printf("Enter a Number: ");
   scanf("%d",&*b);
   for(i=0; i<=10; i++){
   	printf("%d*%d = %d\n",*b,i,i*(*b));
   }
	return 0;
}

