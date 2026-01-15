//Smallest and second smallest element of an array

#include<stdio.h>

void main(){
int i;
int arr[10]={200, 600, 400, 80, 25, 876, 34, 76, 980, 3};
int min1=arr[0], min2=arr[0];
for(i=0; i<10; i++){
    if(min1>arr[i]){
        min2=min1;
        min1=arr[i];
    }
}
printf("Min 1 is %d.\nMin 2 is %d.", min1, min2);
}
