#include <stdio.h>
int main()
{
    int a[10],b[10],result[10];
    int i,n;
    printf("Enter Number for Table:");
    scanf("%d",&n);

    for(i=0; i<10; i++)
    {
       a[i] = n;
    }
    
    for(i=0; i<10; i++)
    {
       b[i] = i + 1;
    }
    
     for(i=0; i<10; i++)
    {
       result[i]=a[i]*b[i];
    }

        printf("The Table of %d is:\n",n);
    for(i=0; i<10; i++)
    {
       printf("%d*%d = %d\n",a[i],b[i],result[i]);
    }


}
