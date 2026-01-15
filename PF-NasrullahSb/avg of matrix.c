//Find the Average of elements of a matrix

#include<stdio.h>
#include<conio.h>

void main(){

int arr[3][3]={{5,10,15}, {3,6,9}, {2,4,6}};
int i, j, avg, sum=0, count=0;

for (i=0; i<3; i++){
    for(j=0; j<3; j++){
    sum = sum+arr[i][j];
    count++;
    }
}

avg=sum/count;
printf("Average of all elements is: %d", avg);

}
