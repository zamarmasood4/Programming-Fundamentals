//Multiply two matrices

#include<stdio.h>

void main(){
int row1, column1, row2, column2, i, j, k, sum = 0;
int first[10][10], second[10][10], multiply[10][10];

printf("Enter the number of rows and columns of first matrix :\n ");
scanf("%d%d", &row1, &column1);

printf("Enter the elements of first matrix \n");

for (i = 0; i < row1; i++){
    for (j = 0; j < column1; j++){
        scanf("%d", &first[i][j]);
    }
printf("\n");
}

printf("Enter the number of rows and columns of second matrix :\n ");
scanf("%d%d", &row2, &column2);

if (column1 != row2){
    printf("The multiplication of the two matrices is not possible.\n");
    }
else
    printf("Enter the elements of second matrix \n");

for (i = 0; i < row2; i++){
    for (j = 0; j < column2; j++){
        scanf("%d", &second[i][j]);
    }
printf("\n");
}

printf("The multiplication of the two matrices is : \n");
for (i = 0; i < row1; i++){
    for (j = 0; j < column2; j++){
        for (k = 0; k < column1; k++){
            sum = sum + first[i][k]*second[k][j];
        }
    multiply[i][j] = sum;
    sum = 0;
    }
}
for (i = 0; i < row1; i++){
    for (j = 0; j < column2; j++){
        printf("%d\t", multiply[i][j]);
    }
printf("\n");
}

}
