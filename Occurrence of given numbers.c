#include <stdio.h>
int main()
{
	int i, num, occr = 0;
	int arr[10] = {2,2,2,2,4,5,4,5,6,7};
	printf("Please Enter the Array Item to Know = ");
	scanf("%d", &num);

	for (i = 0; i < 10; i++)
	{
		if (arr[i] == num)
		{
			occr++;
		}
	}

	printf("\n%d Occurred %d Times.\n", num, occr);
}
