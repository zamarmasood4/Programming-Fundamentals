#include <stdio.h>

int main()
{
    int n, z;
    printf("Enter First number: ");
    scanf("%d",&n);
    printf("Enter Second number: ");
    scanf("%d",&z);
    
    switch(n > z)
    {   
        case 0: 
        	switch(n < z){
			case 0:
            	printf("%d is Equal to %d",n, z);
            break;
            case 1:
            	printf("%d is Maximum",z);
            	break;
        	}
        	break;

        case 1: 
            printf("%d is Maximum", n);
            break;
            
            default:
            	printf("Both are Equal");
    }

    return 0;
}
