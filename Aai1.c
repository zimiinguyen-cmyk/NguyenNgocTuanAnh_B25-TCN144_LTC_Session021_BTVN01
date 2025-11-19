#include <stdio.h>
#include <string.h> 

struct Student{
	char name[50];
	int age;
	char phoneNumber[99]; 
};
int main(){
	struct Student student1;
	
	strcpy(student1.name,"Nguen Van A");
	student1.age = 99;
	strcpy(student1.phoneNumber,"0999999999");
	
	printf("Name:%s\n",student1.name);
	printf("Age:%d\n",student1.age);
	printf("Phone number:%s\n",student1.phoneNumber);
	
	return 0; 
} 
