#include <stdio.h>
#include <conio.h>
// Class Work 1 print Matix.
int main()
{
    int i, j;
    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= i; j++)
            
        {
            printf("%d\t", i * j);
        }
        printf("\n");
    }

    return 0;
}
