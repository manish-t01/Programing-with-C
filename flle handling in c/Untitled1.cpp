// file handlingin c programing 

#include <stdio.h>
int main()
{
	char data[100];
	FILE *file = fopen("D:\\file handling in c\\manish.txt", "a+");
	
	if(file == NULL)
	{
		printf("File not found check the path \n");
	}
	else
	{
		printf("Enter the characters:\n");
		scanf("%s",data);
		fprintf(file, "%s", data);
		fclose(file);
		printf("file is created and stored.");
	}
	
	
	return 0;
}