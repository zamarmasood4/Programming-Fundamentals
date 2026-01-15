//(condition) ? True:False;      [using Pointer]
#include <stdio.h>
int main()
{
    int a,b;
    int *x=&a,*y=&b;
    printf("Enter Number a:");
    scanf("%d",&*x);
    printf("Enter Number b:");
    scanf("%d",&*y);

    (*x>*y)? printf("a>b is True\n"):printf("a>b is False\n");
    (*x<*y)? printf("a<b is True\n"):printf("a<b is False\n");
    (*x==*y)? printf("a=b is True"):printf("a=b is False");

}

