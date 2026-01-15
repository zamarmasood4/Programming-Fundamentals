//Print Table of a Number using three separate arrays.

#include<stdio.h>

void main(){
int n, i;
printf("Enter a Number: ");
scanf("%d", &n);

int m[10]={1,2,3,4,5,6,7,8,9,10};
int ans[10];
int num[10]={n,n,n,n,n,n,n,n,n,n};

for(i=0; i<10; i++){
    ans[i] = num[i] * m[i] ;
    printf("\n%d * %d = %d", num[i], m[i], ans[i]);
}

}
