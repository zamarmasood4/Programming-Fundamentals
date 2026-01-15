#include <stdio.h>

void main() {
int first, second;
char operator;
printf("Enter an operator (+,-,*,/) followed by two operands:\n");
scanf("%c%d%d", &operator, &first, &second);

switch(operator){
    case '+':
        printf("%d + %d = %d\n",first, second, first + second);
        break;
    case '-':
        if(first>second){
            printf("%d - %d = %d\n",first, second, first - second);
            break;
        }
        else{
            printf("1st number should be greater than 2nd");
            break;
        }
    case '*':
        if(first==0 || second==0){
            printf("None of the numbers can be Zero");
            break;
        }
        else{
            printf("%d * %d = %d\n",first, second, first * second);
            break;
        }
    case '/':
      if(second == 0){
        printf("Denumenator should not be Zero");
        break;
      }
      else{
        printf("%d / %d = %d\n",first, second, first / second);
      }
      break;
    default:
        printf("Entries don`t match the requirement");
}

}
