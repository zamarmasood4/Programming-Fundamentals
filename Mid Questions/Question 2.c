#include<stdio.h>
int main(){
int sum=0,x,i,n;
    printf("Enter the limit:");
    scanf("%d",&n);
    for(i= 1; i<= n; i++)
	{
    x=1;
    while(x<=(i/2))
	{
    if(i % x == 0)
    sum=sum+x;
    x++;
    }
    if(sum==i)
    printf(" %d ",i);
    sum=0;
}
    }
