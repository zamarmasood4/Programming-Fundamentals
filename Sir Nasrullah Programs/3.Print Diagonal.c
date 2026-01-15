#include <stdio.h>
int main()
{
   int a[3][3],i,j;
   //Scan Matrix
   printf("Enter 3*3 Matrix:\n");
for(i=0;i<3;i++)
{for(j=0;j<3;j++)
{scanf("%d",&a[i][j]);}
}

   //Print Matrix
printf("\nMatrix is:\n");
for(i=0;i<3;i++)
{for(j=0;j<3;j++)
{printf("%d\t",a[i][j]);}
printf("\n");
}

   //Print Diagonal
   printf("The Diagonal is:\n");
for(i=0;i<3;i++)
{for(j=0;j<3;j++)
{ if(i==j)
printf("%d\t",a[i][j]);
  }
}



}
