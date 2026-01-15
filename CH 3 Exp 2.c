#include <stdio.h>
int main()
{
    int n;
    for(n=32; n<256; n++){
    	printf("%3d = %c\t", n, n);
	}
    return 0;
}
