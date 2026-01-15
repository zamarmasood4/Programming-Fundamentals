//Display the count of even and odd values of an array

#include<stdio.h>

void main(){
int i, even=0, odd=0;
int arr[10];
printf("Enter 10 Values in Array: \n");
for(i=0; i<10; i++)
    scanf("%d", &arr[i]);

for(i=0; i<10; i++){
    if(arr[i]%2==0){
        if(arr[i]==0)
            continue;
        else
            even++;
    }
    else
        odd++;
}
printf("Even Values in Array are: %d.\n", even);
printf("Odd Values in Array are: %d.\n", odd);
}
