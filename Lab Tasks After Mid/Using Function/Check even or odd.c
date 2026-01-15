#include <stdio.h>
int isEven(int num)
{
    return !(num & 1);
}
int main()
{
    int num;
    printf("Input any number: ");
    scanf("%d", &num);
    if(isEven(num))
    {
        printf("\nThe Entered number is even.");
    }
    else
    {
        printf("\nThe Entered number is odd.");
    }
    
    return 0;
}
