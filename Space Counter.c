#include <stdio.h>
#include<stdlib.h>

int main()
{
    int count=0, i;
    char s[100];
    printf("Enter a String = ");
    gets(s);
    i=0;
    while(i<s[i])
    {
    	if(s[i]==' '){
    		count++;
		}
		i++;
	}
   	printf("The space cuont is: %d\n", count);
	 return 0;
}
