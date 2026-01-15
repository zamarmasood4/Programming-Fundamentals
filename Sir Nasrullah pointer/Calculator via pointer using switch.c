#include <stdio.h>
int main()
{
    float a,b;
    float *x=&a,*y=&b;
    char operator;
    char *o=&operator;
     printf("Enter Operator[+,-,*,/]:");
    scanf("%c",&*o);

    printf("\nEnter Two Numbers:");
    scanf("%f%f",&*x,&*y);

    switch(operator)
    {
    case '+':
        printf("%.1f+%.1f = %.1f",*x,*y,(*x)+(*y));
        break;
    case '-':
        printf("%.1f-%.1f = %.1f",*x,*y,(*x)-(*y));
        break;
    case '*':
        printf("%.1f*%.1f = %.1f",a,b,(*x)*(*y));
        break;
    case '/':
        printf("%.1f/%.1f = %.1f",*x,*y,(*x)/(*y));
        break;

    }

}
