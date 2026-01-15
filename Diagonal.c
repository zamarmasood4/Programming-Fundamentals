#include <stdio.h>
int main() {
    int i,j;
    int matrix[3][3] = {{2,3,5},{4,5,6},{9,0,1}};
    for(i=0; i<3; i++){
    	for(j=0; j<3; j++){
    		if(i==j){
    			printf("%d",matrix[i][j]);
			}
		}
		printf("\n");
	}
	return 0;
}

