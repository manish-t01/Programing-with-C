#include <stdio.h>

struct student{
	int rollno;
	char name[100];
	float per;
};struct student cls[2];
  int i;
  
  int main(){
    printf(".....ENTER DETAILS OF STUDENTS.....\n");
  	for(i=0; i<2; i++){
  	printf("-----------------------------------");
  	printf("\n Enter The Roll no:");
  	scanf("%d",&cls[i].rollno);
  	printf("\n Enter The Name:");
  	scanf("%s",cls[i].name);
  	printf("\n Enter The Percntage:");
  	scanf("%f",&cls[i].per);
  }
  
  printf("\n.....DETAILS OF THE STUDENTS.....");
  for(i=0; i<2; i++){
    printf("\n-----------------------------------");
  	printf("\n Student: %s", cls[i].name);
  	printf("\n Roll No: %d", cls[i].rollno);
  	printf("\n Percentage: %f", cls[i].per);
  }
  
  return 0;
  }
  
  
  