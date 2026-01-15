#include <stdio.h>
int main() {
   int i, j,l, n, c=1;
   printf("Enter the number of rows: ");
   scanf("%d", &n);
   for (i = 1; i <=n; ++i) 
   {
   	for (l=1; l<=n-i; l++){
   		printf("   ");
	   }
      for (j = 1; j <= i; ++j) 
	  {
    	printf(" %d",c++);
    	c = c + 3;
	  }
      printf("\n");
   }
}

