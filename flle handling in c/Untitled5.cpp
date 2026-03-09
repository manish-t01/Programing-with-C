#include <stdio.h>

int main()
{
	char data[100];
	FILE fopen("D:\\file handling in c\\manish.txt", "w");
	if(D:\\file handling in c\\manish.txt == NULL)
	{
		printf("file not found");
	}
	else
	{
		printf("Enter the characters:\n");
		scanf("%s",data);
		fprintf(D:\\file handling in c\\manish.txt, "%s", data);
		fclose(D:\\file handling in c\\manish.txt);
		printf("file is created and stored.");
	}
	
	return 0;
}