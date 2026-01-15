#include<stdio.h>;
int main()
{
int result[3][3],i,j,k;
float sum=0;
int a[3][2]={{2,3},{4,5},{6,7}};
int b[2][3]={{2,3,4},{5,6,7}};

//Print Both Matrix
printf("Matrix 1 is:\n");
for(i=0;i<3;i++)
{for(j=0;j<2;j++)
{printf("%d\t",a[i][j]);}
printf("\n");
}
printf("Matrix 2 is:\n");
for(i=0;i<2;i++)
{for(j=0;j<3;j++)
{printf("%d\t",b[i][j]);}
printf("\n");
}

//Calculate Product Matrix
for(i=0;i<3;i++)
{for(j=0;j<3;j++)
{for(k=0;k<2;k++)
  {
    sum=sum+a[i][k]*b[k][j];
  }
 result[i][j]=sum;
 sum=0;
   }
       }

//Print Product Matrix
printf("The Product Matrix is:\n");
for(i=0;i<3;i++)
{for(j=0;j<3;j++)
{printf("%d\t",result[i][j]);}
printf("\n");
}

//Calculate Average of Product Matrix
for(i=0;i<3;i++)
{for(j=0;j<3;j++)
{for(k=0;k<2;k++)
  {
    sum=sum+a[i][k]*b[k][j];
  }

   }
     }

float avg=sum/9;
printf("The Average of Product Matrix is=%f",avg);
}
