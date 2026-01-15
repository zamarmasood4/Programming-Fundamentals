#include<stdio.h>
#include<conio.h>
int main(){
	int a,b,c=0;
	printf("Enter a value ");
	scanf("%d",&a);
	while(a!=0){
		b=a%10;
		a=a/10;	
		c=(c*10)+b;
		
}	
	while(c!=0){
		b=c%10;
		c=c/10;	
		a=(a*10)+b;

	switch(b){
		case 0:
			if(b==0){
			printf("zero ");
			break;}
		case 1:
			if(b==1){
			printf("one ");
			break;}
		case 2:
			if(b==2){
			printf("Two ");
			break;}
		case 3:
			if(b==3){
			printf("Three ");
			break;}			
		case 4:
			if(b==4){
			printf("four ");
			break;}			
		case 5:
			if(b==5){
			printf("five ");
			break;}			
		case 6:
			if(b==6){
			printf("six ");
			break;}
		case 7:
			if(b==7){
			printf("seven ");
			break;}
		case 8:
			if(b==8){
			printf("eight ");
			break;}
		case 9:
			if(b==9){
			printf("nine ");
			break;}								
}}
	
}
