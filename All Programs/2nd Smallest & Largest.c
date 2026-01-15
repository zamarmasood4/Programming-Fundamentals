#include <stdio.h>
void secondSmallest(int arr[], int arr_size) 
{ 
	int i;
    if (arr_size < 2) 
    { 
        printf(" Invalid Input "); 
        return; 
    } 
  
    // Find first Smallest element 
    int first = arr[0]; 
    for (i = 1; i < arr_size ; i++) 
        if (arr[i] < first) 
            first = arr[i]; 
  
    // Find second Smallest element 
    int second = arr[0]; 
    for (i = 0; i < arr_size ; i++) 
        if (arr[i] < second && arr[i] > first) 
            second = arr[i]; 
  
    printf("\nThe Second Smallest element is %d", second); 
}
void secondLargest(int arr[], int arr_size) 
{ 
	int i;
    if (arr_size < 2) 
    { 
        printf(" Invalid Input "); 
        return; 
    } 
  
    // Find first largest element 
    int first = arr[0]; 
    for (i = 1; i < arr_size ; i++) 
        if (arr[i] > first) 
            first = arr[i]; 
  
    // Find second largest element 
    int second = arr[0]; 
    for (i = 0; i < arr_size ; i++) 
        if (arr[i] > second && arr[i] < first) 
            second = arr[i]; 
  
    printf("The Second Largest element is %d", second); 
}  
  
/* Driver program to test above function */
int main() 
{ 
    int arr[] = {12, 13, 1, 10, 9, 34,56, 16}; 
    int n = sizeof(arr)/sizeof(arr[0]); 
    secondLargest(arr, n); 
    secondSmallest(arr, n);
    return 0; 
} 
