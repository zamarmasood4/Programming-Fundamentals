#include <stdio.h>
#include <math.h>

int main(){
	int n,i;
	float sum=0.0;
	
	printf("Input the value for nth term: ");
	scanf("%d", &n);
	
	for( i=1; i<=n; i++){
		printf("1/%d^%d = %.6f\n", i, i, 1.0/pow (i,i));
		sum=sum+1.0/pow (i,i);
	}
	printf("The sum of the series = %.5f", sum);
}
