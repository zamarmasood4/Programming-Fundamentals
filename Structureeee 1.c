#include <stdio.h>
struct Car{
	char *brand;
	char *model;
	int year;
};
void main() {
	struct Car C1 = {"Lexus","LX570",2022};
	struct Car C2 = {"Land Cruiser","ZX",2019};
	struct Car C3 = {"Lamborghini","Urus",2016};
	struct Car C4 = {"Mercedes","G63 AMG",2021};
	struct Car C5 = {"Bentley","Bentayga",2020};
	
	printf("%s %s %d\n",C1.brand, C1.model, C1.year);
	printf("%s %s %d\n",C2.brand, C2.model, C2.year);
	printf("%s %s %d\n",C3.brand, C3.model, C3.year);
	printf("%s %s %d\n",C4.brand, C4.model, C4.year);
	printf("%s %s %d\n",C5.brand, C5.model, C5.year);
	
}

