//Calculator Via Pointers

#include<stdio.h>

void main(){
int num1, num2;
int *p1,*p2;
char op;
p1=&num1;
p2=&num2;
printf("Select the Operator: [+,-,*,/]:  ");
scanf("%c",&op);
printf("Enter any two numbers:\n");
scanf("%d%d",&num1,&num2);
switch(op){
  case '+':
      printf("%d + %d = %d",num1, num2,(*p1+*p2));
      break;
  case '-':
      printf("%d - %d = %d",num1, num2,(*p1-*p2));
      break;
  case '*':
      printf("%d * %d = %d",num1, num2,(*p1)*(*p2));
      break;
  case '/':
      printf("%d / %d = %d",num1, num2,(*p1)/(*p2));
      break;
  default:
    printf("Choose the right operator.");
  }
}
