#include<stdio.h>
struct data{
	char *name;
	char *father_name;
	char *dat_of_birth;
	char *id_number;
	char *city;
};
void main(){
	struct data p1 = {"M.Zamar","Masood Ahmad Javaid","24 January 2004","366602-1759050-9","Mailsi"};
	struct data p2 = {"Saim Siraj","Masood Ahmad Javaid","01 Auguest 2010","366602-1759050-9","Mailsi"};
	
	
	
	
	printf("%s  %s  %s  %s  %s\n\n", p1.name, p1.father_name, p1.dat_of_birth, p1.id_number, p1.city);
	printf("%s  %s  %s  %s  %s\n\n", p2.name, p2.father_name, p2.dat_of_birth, p2.id_number, p2.city);
}
