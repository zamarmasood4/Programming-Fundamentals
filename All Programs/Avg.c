#include <stdio.h>
int main() {
    int n, i,j;
    float sum = 0.0, count=0,avg;
	float num[3][3] = {{15,20,35},{60,80,90},{40,22,37}};
   

    for (i = 0; i < 3; ++i) {
    	for(j=0; j<3; j++){
		
        sum = sum + num[i][j];
        count++;
    }
    }
    avg = sum / count;
    printf("Average = %.2f", avg);
    return 0;
}

