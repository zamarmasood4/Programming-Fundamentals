/*Read the temperature of seven days in an array day[],
calculate the average of temperatures and display the
temperature of each day as well as the average of entered temperatures */

#include<stdio.h>

void main(){
int day[7];
int i, sum=0, avg=0;
printf("Enter Temperatures of seven days:\n");
for (i=0; i<7; i++){
    scanf("%d", &day[i]);
}

for(i=0; i<7; i++){
    sum=sum+day[i];
}

avg=sum/7;

printf("\nThe Temperature of all Days: \n");

for(i=0; i<7; i++){
    printf("Temperature of day %d is: %d\n", i+1, day[i]);

}
printf("\nThe Average Temperature of Seven Days is: %d", avg);
}
