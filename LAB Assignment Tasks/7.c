#include<stdio.h>
int main(){
int sum=0,p,i,d;
    printf("Enter limit ");
    scanf("%d",&d);
    for(i= 1; i<= d; i++)
	{
    p=1;
    while(p<=(i/2))
	{
    if(i % p == 0)
    sum=sum+p;
    p++;
    }
    if(sum==i)
    printf(" %d ",i);
    sum=0;
}
    }
