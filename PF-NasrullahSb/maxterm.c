//Find the largest and second largest element of an array

#include<stdio.h>

void main(){
int i;
int arr[10]={200, 600, 400, 80, 25, 876, 34, 76, 980, 3};
int max1=arr[0], max2=arr[0];
for(i=0; i<10; i++){
    if(max1<arr[i]){
        max2=max1;
        max1=arr[i];
    }
}
printf("Max 1 is %d.\nMax 2 is %d.", max1, max2);
}
