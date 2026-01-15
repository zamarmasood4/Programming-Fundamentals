#include <stdio.h>
#include <conio.h>
void main(){
	int n=6,z,i;
	int a[6];
	printf("Enter the Values:");
	for(i=0; i<6; i++){
		scanf("%d",&a);
	}
	z = greater(a,n);
	printf("Highest value is %d",z);
}
greater(int x[],int k)
{
	int max,i;
	max=x[0];
	for(i=1;i<k;i++)
        {
		if(max<x[i])
		{
			max=x[i];
		}
	return(max);
}
}

