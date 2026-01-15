#include <stdio.h>
int main()
{
    int i,a;
    int *x=&i,*y=&a;
    printf("Enter Number:");
    scanf("%d",&*y);

    for(*x=1;*x<=10;(*x)++)
    {
        printf("%d*%d=%d\n",*y,*x,(*x)*(*y));
    }
}
