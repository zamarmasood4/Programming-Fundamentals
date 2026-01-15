#include <stdio.h>
void thirdSmallest(int arr[], int arr_size) 
{ 
	int i;
    if (arr_size < 3) 
    { 
        printf(" Invalid Input "); 
        return; 
    } 
  
    // Find first largest element 
    int first = arr[0]; 
    for (i = 1; i < arr_size ; i++) 
        if (arr[i] < first) 
            first = arr[i]; 
  
    // Find second largest element 
    int second = arr[0]; 
    for (i = 0; i < arr_size ; i++) 
        if (arr[i] < second && arr[i] > first) 
            second = arr[i]; 
  
    // Find third largest element 
    int third = arr[0]; 
    for (i = 0; i < arr_size ; i++) 
        if (arr[i] < third && arr[i] > second) 
            third = arr[i]; 
  
    printf("\nThe third Smallest element is %d", third); 
}
void thirdLargest(int arr[], int arr_size) 
{ 
	int i;
    if (arr_size < 3) 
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
  
    // Find third largest element 
    int third = arr[0]; 
    for (i = 0; i < arr_size ; i++) 
        if (arr[i] > third && arr[i] < second) 
            third = arr[i]; 
  
    printf("The third Largest element is %d", third); 
}  
  
/* Driver program to test above function */
int main() 
{ 
    int arr[] = {12, 13, 1, 10, 9, 34,56, 16}; 
    int n = sizeof(arr)/sizeof(arr[0]); 
    thirdLargest(arr, n); 
    thirdSmallest(arr, n);
    return 0; 
} 
