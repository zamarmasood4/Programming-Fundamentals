#include <stdio.h>
int main()
{
    int i,even=0,odd=0;
    int *x=&i,*y=&even,*z=&odd;
    for(*x=1;*x<=10;(*x)++)
    {
        if((*x)%2==0)
            (*y)++;
        else
            (*z)++;
    }
printf("The Count of Even Number is %d.\n",*y);
printf("The Count of Odd Number is %d.\n",*z);
}
