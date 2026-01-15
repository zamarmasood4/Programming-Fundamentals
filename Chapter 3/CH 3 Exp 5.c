#include <stdio.h>
#include<conio.h>
int main()
{
    int count = -1;
    char ch;
    printf("Type in a phrase: \n");
    ch = 'a';
    while ( ch != '\r')
    {
        ch = getch();
        count++;
    }
    printf("\nCharacter count is %d",count);

    return 0;
}
