#include <stdio.h>
int main()
{
    int arr[40],n,i,j,Temp;
    //Scan and Print Array
    printf("Enter the Size of Array:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nThe Array is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ,",arr[i]);
    }
    //Make Sorted Array
    for(i=0;i<n;i++)
   {
    for(j=i+1;j<n;j++)
    {
        if(arr[i]>arr[j])
        {
          Temp=arr[j];
          arr[j]=arr[i];
          arr[i]=Temp;
        }
    }
    }

// Finally Print
    printf("\nThe Second Largest Array is:%d\n",arr[n-2]);
    printf("The Second Smallest Array is:%d",arr[1]);

}
