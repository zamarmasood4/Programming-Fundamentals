#include <stdio.h>
int main()
{
   int i,j,s,r,k,t=1;
   printf("Input number of rows : ");
   scanf("%d",&r);
   s=r+4-1;
   for(i=1;i<=r;i++)
   {
         for(k=s;k>=1;k--)
            {
              printf(" ");
            }
	   for(j=1;j<=i;j++)
	   printf("%d ",t++);
	printf("\n");
    s--;
   }
}

