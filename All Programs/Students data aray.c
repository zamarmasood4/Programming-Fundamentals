#include<stdio.h>
#include<conio.h>
int main (){
	int i=0;
	char name[5][20];
	for(i;i<5;i++){
	printf("Enter %d Student names\n",i+1);
	scanf("%s",&name[i]);
	}
	char city[5][20];
	for(i=0;i<5;i++){
	printf("Enter %d Student city names\n",i+1);
	scanf("%s",&city[i]);
	}	
	char cgpa[5][20];
	for(i=0;i<5;i++){
	printf("Enter %d Student CGPA\n",i+1);
	scanf("%s",&cgpa[i]);
	}
	char mob[5][20];
	for(i=0;i<5;i++){
	printf("Enter %d Student Phone number\n",i+1);
	scanf("%s",&mob[i]);
	}
	char reg[5][20];
	for(i=0;i<5;i++){
	printf("Enter %d Student registration number\n",i+1);
	scanf("%s",&reg[i]);
	}	
	int a;
	printf("Enter roll number:");
	scanf("%d",&a);

	printf("*****************************\n");
	switch(a){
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
		printf("Invalid Information");	
	}
}
