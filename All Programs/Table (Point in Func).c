#include <stdio.h>
void table(int* x) {
	int i,c;
	for(i=0; i<=10; i++){
		c = i*(*x);
		printf("%d*%d = %d\n",*x,i,c); 
	}
}

int main()
{
  int n;
  int *p = &n;
  printf("Enter a Number: ");
  scanf("%d",&*p);
  table(p);
  return 0;
}
