#include <stdio.h>

int main()
{
    int n;

    printf("Enter any number: ");
    scanf("%d", &n);

    switch(n % 2)
    {
        case 0: 
            printf("%d is Even Number",n);
            break;

        case 1: 
            printf("%d is Odd Number",n);
            break;
    }

    return 0;
}
