//Display the count of Even and Odd values over a Loop using Pointers

#include <stdio.h>

void main(){
int even=0, odd=0;
int *ptEven=&even, *ptOdd=&odd;

for(int i=1; i<=10; i++){
    if(i%2==0)
        (*ptEven)++;
    else
        (*ptOdd)++;
}
printf("The Count of Even Number is %d.\n",*ptEven);
printf("The Count of Odd Number is %d.\n",*ptOdd);
}
