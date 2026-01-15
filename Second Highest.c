#include <stdio.h>
int main() {
    int i,j=1;
    int array[10] = {800,100,1000,20,40,900,69,55,76,78};
    int max1 = array[0];
	int max2 = array[0];
    for(i=0; i<10; i++,j++){
    	if(max1<array[i]){
    		max2 = max1;
    		max1 = array[i];
		}
	}
	printf("Max1 is %d\nMax2 is %d", max1,max2);
	return 0;
}

