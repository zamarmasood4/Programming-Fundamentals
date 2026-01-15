#include<stdio.h>
void table(int arr[]){
	int i,even=0,odd=0;
    for(i=0; i<10; i++){
	
        if(arr[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    
printf("The Count of Even Number is %d.\n",even);
printf("The Count of Odd Number is %d.\n",odd);
	
}
int main(){
	int array[10] = {1,3,5,6,8,9,7,6,54,3};
	table(array);
	return 0;

}
