//Print Table of a Number via Pointers

#include <stdio.h>
void main(){
int num;
int* ptr;
ptr= &num;
printf("Enter a Number: ");
scanf("%d",&num);

for(int i=1; i<=10; i++)
    printf("%d * %d = %d\n",*ptr, i,(*ptr)*(i));
}
