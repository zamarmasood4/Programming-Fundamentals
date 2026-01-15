#include <stdio.h>
int main()
{
    int a[10],i,E=0,O=0;
    printf("Enter array:\n");
    for(i=0;i<10;i++)
    {
       scanf("%d",&a[i]);
       if(a[i]==0)
        i--;
    }


     for(i=0;i<10;i++)
    {
       if(a[i]%2==0)
        E++;
       else
        O++;
    }

printf("Count of Even Numbers Is %d\n",E);
printf("Count of Odd Numbers Is %d",O);


}
