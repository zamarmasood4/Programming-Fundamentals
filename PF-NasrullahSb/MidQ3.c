//Mid Term Paper, Question Number 3

#include<stdio.h>
#include<conio.h>

int main(){
int i;

char name[5][20];
printf("Enter Names of five Students:\n");
for(i=0;i<5;i++){
    scanf("%s",&name[i]);
}

char city[5][20];
printf("Enter Cities of five Students:\n");
for(i=0;i<5;i++){
    scanf("%s",&city[i]);
}

char cgpa[5][20];
printf("Enter CGPA of five Students:\n");
for(i=0;i<5;i++){
    scanf("%s",&cgpa[i]);
}

char mob[5][20];
printf("Enter Mobile Number of five Students:\n");
for(i=0;i<5;i++){
    scanf("%s",&mob[i]);
}

char reg[5][20];
printf("Enter Registration Number of five Students:\n");
for(i=0;i<5;i++){
    scanf("%s",&reg[i]);
}

int n;
printf("Enter a Roll Number:");
scanf("%d",&n);
printf("\n***********\n");
switch(n){
    case 1:
        printf("%s\n%s\n%s\n%s\n%s",name[0],city[0],cgpa[0],mob[0],reg[0]);
        break;
    case 2:
        printf("%s\n%s\n%s\n%s\n%s",name[1],city[1],cgpa[1],mob[1],reg[1]);
        break;
    case 3:
        printf("%s\n%s\n%s\n%s\n%s",name[2],city[2],cgpa[2],mob[2],reg[2]);
        break;
    case 4:
        printf("%s\n%s\n%s\n%s\n%s",name[3],city[3],cgpa[3],mob[3],reg[3]);
        break;
    case 5:
        printf("%s\n%s\n%s\n%s\n%s",name[4],city[4],cgpa[4],mob[4],reg[4]);
        break;
    default:
		printf("No such Information");
	}
}
