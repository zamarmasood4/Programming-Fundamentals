#include<stdio.h>
#include<conio.h>
int main(){
	int a,b=0,c;
	int q=0,w=0,e=0,r=0,t=0,y=0,u=0,i=0,o=0,p=0;
	printf("Enter a number :");
	scanf("%d",&a);
	while(a!=0){
	b=a%10;
	a=a/10;	
	switch(b){
		case 0:
			if(b==0){
				q=q+1;
				break;}
		case 1:
			if(b==1){
			w=w+1;
			break;}
		case 2:
			if(b==2){
			e=e+1;
			break;}
		case 3:
			if(b==3){
			r=r+1;
			break;}			
		case 4:
			if(b==4){
			t=t+1;
			break;}			
		case 5:
			if(b==5){
			y=y+1;
			break;}			
		case 6:
			if(b==6){
			u=u+1;
			break;}
		case 7:
			if(b==7){
			i=i+1;
			break;}
		case 8:
			if(b==8){
			o=o+1;
			break;}
		case 9:
			if(b==9){
			p=p+1;
			break;}								
}
		
	}
	printf("The frequency of 0 = %d\n",q);	
printf("The frequency of 1 = %d\n",w);	
printf("The frequency of 2 = %d\n",e);	
printf("The frequency of 3 = %d\n",r);	
printf("The frequency of 4 = %d\n",t);	
printf("The frequency of 5 = %d\n",y);	
printf("The frequency of 6 = %d\n",u);	
printf("The frequency of 7 = %d\n",i);	
printf("The frequency of 8 = %d\n",o);
printf("The frequency of 9 = %d\n",p);
}
