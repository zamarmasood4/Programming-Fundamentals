/* Read six values in an array named round[6] in which rounds of
dice is stored. It is required to display that which index of the
round holds the highest value of dice. */

#include<stdio.h>

void main(){
int round[6];
int i, max, index=0;

printf("Enter Values of Dice:\n");
for(i=0; i<6; i++){
    scanf("%d", &round[i]);
}

max=round[0];

for(i=1; i<6; i++){
    if(max<round[i]){
        max=round[i];
        index=i;
    }
}

printf("Highest Value of Dice %d is at index %d", max, index);
}
