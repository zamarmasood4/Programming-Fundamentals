//Mid Term Paper, Question Number 2

#include <stdio.h>
#include <ctype.h>

int main(void) {
char name[100], fatherName[100], cnic[100];

printf("Enter your name: ");
scanf("%s", &name);

printf("Enter your father's name: ");
scanf("%s", &fatherName);

printf("Enter your CNIC (without dashes): ");
scanf("%s", &cnic);

// Check that each character in the name and father's name is a letter
for (int i = 0; i < strlen(name); i++) {
if (!isalpha(name[i])) {
printf("Error: Name can only contain letters.\n");
return 1;
}
}
for (int i = 0; i < strlen(fatherName); i++) {
if (!isalpha(fatherName[i])) {
printf("Error: Father's name can only contain letters.\n");
return 1;
}
}

// Check that each character in the CNIC is a digit
for (int i = 0; i < strlen(cnic); i++) {
if (!isdigit(cnic[i])) {
printf("Error: CNIC can only contain digits.\n");
return 1;
}
}

printf("Name: %d characters\n", (int)strlen(name));
printf("Father's name: %d characters\n", (int)strlen(fatherName));
printf("CNIC: %d characters\n", (int)strlen(cnic));

return 0;
}
