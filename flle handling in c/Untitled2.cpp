#include <stdio.h>

int main()
{
    char data[100]; 
    FILE *file = fopen("D:\\file handling in c\\manish.txt", "a+");
    
    if (file == NULL)
    {
        printf("File not found or could not be opened.\n");
    }
    else
    {
        
        printf("Enter the characters: ");
        scanf("%s", data); 
        fprintf(file, "%s", data); 
        fclose(file);
        printf("File is created and stored.\n");
    }
    
    return 0;
}