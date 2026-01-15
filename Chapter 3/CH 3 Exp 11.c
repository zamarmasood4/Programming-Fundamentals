#include <stdio.h>
int main()
{
    int i, total = 0;
    do{
    	total +=i;
    	printf("Count = %d, Total = %d\n",i++, total);	
	}while(i<10);
    return 0;
}
