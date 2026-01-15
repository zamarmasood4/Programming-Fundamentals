//Sum of Two Matrices

#include<stdio.h>
#include<conio.h>

void main(){

int i,j;

int mx1[2][2]={ {2,3},{4,5} };
int mx2[2][2]={ {6,7},{8,9} };
int ans[2][2];

for(i=0; i<2; i++){
    for(j=0; j<2; j++){
    ans[i][j]=mx1[i][j]+mx2[i][j];
    printf("%d  ", ans[i][j]);
    }
printf("\n");
}
}
