/*(condition) ? True:False;    (using Pointer)

int time = 20;
(time < 18) ? printf("Good day.") : printf("Good evening.");
Output: Good evening                                             */

#include <stdio.h>

void main(){
int a, b;
int *p1=&a, *p2=&b;
printf("Enter 1st Number 'a': ");
scanf("%d",&a);
printf("Enter 2nd Number 'b': ");
scanf("%d",&b);

(*p1>*p2)? printf("a>b is True\n"):printf("a>b is False\n");
(*p1<*p2)? printf("a<b is True\n"):printf("a<b is False\n");
(*p1==*p2)? printf("a=b is True"):printf("a=b is False");

}

