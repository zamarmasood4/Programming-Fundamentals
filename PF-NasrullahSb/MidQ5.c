/*Write a program in C where you have to declare a macro named "perc"
as a procedure that receives total marks and obtained marks as parameters
from the main() and displays the percentage.
The total marks and obtained marks can be declared or scanned in the main().
Mid Term Paper, Question Number 5*/

#include<stdio.h>
#define perc(total,obtained) (obtained/total*100.0)

void main(){
float total, obtained, result;
printf("Enter Total Marks: ");
scanf("%d", &total);
printf("Enter Obtained Marks: ");
scanf("%d", &obtained);

result=perc(total, obtained);
printf("The percentage is: %.2f", result);
}
