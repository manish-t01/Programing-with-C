#include <stdio.h>

struct student {
	int rollno;
	char name[100];
	float per;
};struct student S1;

int main(){
	printf("Enter the roll no:");
	scanf("%d",&S1.rollno);
	printf("\nEnter the name of the student:");
	scanf("%s",S1.name);
	printf("\nEnter the percentage:");
	scanf("%f",&S1.per);
	
	printf("\n.....STUDENT DETAILS.....");
	printf("\nRoll no %d",S1.rollno);
	printf("\nName of student %s",S1.name);
	printf("\nPercentage %f",S1.per);
	
	return 0;
}
