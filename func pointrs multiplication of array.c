#include <stdio.h>
int multi(int* a) {
   int i, mul =1;
   for(i=0; i<7; i++){
   mul = *a*i;
}
	return mul;
}
int main() {
	int ans;
   int ar[7] = {5,6,7,3,6,9,2};
   ans = multi(ar);
   printf("Answer is %d", ans);
   return 0;
}
