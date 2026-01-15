#include <stdio.h>
int main()
{
    int a[10],b[10],result[10],n,i;
    printf("Enter Number for Table:");
    scanf("%d",&n);
    //Array 1
    for(i=0;i<10;i++)
    {
       a[i]=n;
    }
    //Array 2
    for(i=0;i<10;i++)
    {
       b[i]=i+1;
    }
    //Array 3
     for(i=0;i<10;i++)
    {
       result[i]=a[i]*b[i];
    }
    //Print Table
        printf("The Table of %d is:\n",n);
    for(i=0;i<10;i++)
    {
       printf("%d*%d=%d\n",a[i],b[i],result[i]);
    }


}
