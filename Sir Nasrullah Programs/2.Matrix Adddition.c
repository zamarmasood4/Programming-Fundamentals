#include<stdio.h>;
int main()
{
int result[2][2],i,j;
int a[2][2]={{2,3},{4,5}};
int b[2][2]={{6,7},{8,9}};

//Print Both Matrix
printf("Matrix 1 is:\n");
for(i=0;i<2;i++)
{for(j=0;j<2;j++)
{printf("%d\t",a[i][j]);}
printf("\n");
}
printf("Matrix 2 is:\n");
for(i=0;i<2;i++)
{for(j=0;j<2;j++)
{printf("%d\t",b[i][j]);}
printf("\n");
}

//Calculate and Print Resultant Matrix
printf("The Resultant Matrix after Addition is:\n");
for(i=0;i<2;i++)
{for(j=0;j<2;j++)
{   result[i][j]=a[i][j]+b[i][j];
    printf("%d\t",result[i][j]);}
printf("\n");
}

}
