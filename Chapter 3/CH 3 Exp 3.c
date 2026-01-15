#include <stdio.h>
int main()
{
    int cols;
    for(cols=1; cols<40; cols++){
    	printf("%c", '\xDB');
	}
    return 0;
}
