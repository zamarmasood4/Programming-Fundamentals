#include<stdio.h>

float func(float);

int main()
{
float no, square;

printf("Input any number for Square : \n");
scanf("%f",&no);

square = func(no);

printf("\nThe Square of %.2f is : %.2f ", no,square);
}

float func(float temp)
{
return temp*temp;
}
