#include <stdio.h>
int main() {
    int i,j,k,sum;
    int c[3][3];
    int matrix1[3][2] = {{2,3},{4,5},{6,7}};
    int matrix2[2][3] = {{2,3,4},{5,6,7}};
    for(i=0; i<3; i++){
    	for(j=0; j<3; j++){
    		sum=0;
    		for(k=0; k<2; k++){
    			sum = sum + matrix1[i][k]*matrix2[k][j];
			}
			c[i][j] = sum;
		}
	}
		for(i=0; i<3; i++){
			for(j=0; j<3; j++){
				printf("%d\t", c[i][j]);
			}
			printf("\n");
		}
	
    return 0;
}

