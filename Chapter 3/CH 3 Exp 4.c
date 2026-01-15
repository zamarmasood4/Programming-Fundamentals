#include <stdio.h>
int main()
{
    int i, total = 0;
    while(i<10){
    	total +=i;
    	printf("Count = %d, Total = %d\n",i++, total);
    	
	}
    return 0;
}
