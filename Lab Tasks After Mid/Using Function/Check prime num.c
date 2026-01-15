#include<stdio.h>
 
int check_prime(int);
 
main()
{
   int n, result;
 
   printf("Input a Positive number: ");
   scanf("%d",&n);
 
   result = check_prime(n);
 
   if ( result == 1 )
      printf("\nThe number %d is a Prime number", n);
   else
      printf("\nThe number %d is not a Prime number", n);
 
   return 0;
}
 
int check_prime(int a)
{
   int c;
 
   for ( c = 2 ; c <= a - 1 ; c++ )
   { 
      if ( a%c == 0 )
     return 0;
   }
   return 1;
}
 
