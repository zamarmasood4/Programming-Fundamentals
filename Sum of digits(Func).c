#include <stdio.h>
int main()
{
   int n, sum = 0, temp;

   printf("Enter an integer\n");
   scanf("%d", &n);

   while (n != 0)
   {
      temp      = n % 10;
      sum       = sum + temp;
      n         = n / 10;
   }

   printf("Sum = %d", sum);

   return 0;
}
