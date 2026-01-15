#include <stdio.h>
#include<conio.h>
int main()
{
	char s[100];
    char ch,xy;
    ch = 'a';
    xy = 'b';
    printf("a and b are two variables \n");
    printf("*====================================*");
	printf("\nEnter a String = ");
    scanf("%s",&s);
    if( s == "zamar")
    {
     printf("\n %c , %c", ch,xy);
	  
    }
    if( s != "zamar"){
		printf("%c",ch);}
	
    return 0;
}
