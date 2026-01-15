#include <stdio.h>
 
int main()
{
  int i, a = 1,b,c,d=0, count; 
  printf("Enter starting value ");
  scanf("%d",&c);
  printf("Enter ending value ");
  scanf("%d",&b);

  while(c < b+1)
  {
    count = 0;
    i = 2;
    while(i < c)
    {
      if(c%i == 0)
      {
        count++;
	break;
      }
      i++;	
    }	
    if(count == 0 && c != 1 )
    {
		d=c;
    }
    	c++; 
  }
  printf("Last prime number %d",d);
}
