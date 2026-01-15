//Print the diagonal elements of a matrix

#include<stdio.h>
#include<conio.h>

void main(){

int i,j;
int arr[3][3]={ {5,10,15}, {3,6,9}, {2,4,6} };

printf("Diagonal Entities are:\n");

for (i=0; i<3; i++){
    for (j=0; j<3; j++){
        if(i==j){
            printf("%d", arr[i][j]);
        }
    }
    printf("\n");
}
}
