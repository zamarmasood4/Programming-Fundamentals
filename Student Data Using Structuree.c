#include <stdio.h>
struct student{
	char *name;
	char *reg;
	char *city;
	float cgpa;
	int mNo;
};
void main() {
	struct student s1 = {"M.Zamar","Sp22-Bcs-061","Mailsi",3.14, 301584547};
	struct student s2 = {"M.Rafay","Sp22-Bcs-067","Vehari",3.89, 301584547};
	struct student s3 = {"M.Ibrahim","Sp22-Bcs-046","Mailsi",4.00, 301584547};
	struct student s4 = {"M.Nauman","Sp22-Bcs-052","Vehari",3.95, 301584547};
	struct student s5 = {"Umair Abbas","Sp22-Bcs-079","Vehari",4.12, 301584547};



	printf("%s  %s  %s  %.2f  %d\n\n",s1.name, s1.reg, s1.city, s1.cgpa, s1.mNo);
	printf("%s  %s  %s  %.2f  %d\n\n",s2.name, s2.reg, s2.city, s2.cgpa, s2.mNo);
	printf("%s  %s  %s  %.2f  %d\n\n",s3.name, s3.reg, s3.city, s3.cgpa, s3.mNo);
	printf("%s  %s  %s  %.2f  %d\n\n",s4.name, s4.reg, s4.city, s4.cgpa, s4.mNo);
	printf("%s  %s  %s  %.2f  %d\n\n",s5.name, s5.reg, s5.city, s5.cgpa, s5.mNo);

}

