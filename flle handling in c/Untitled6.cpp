#include <stdio.h>

int main()
{
    char data[100]; 
    
    // 1. Open the file in "r" (Read) mode
    // Note: The file MUST exist, or this will fail.
    FILE *file = fopen("D:\\file handling in c\\manish.txt", "r");
    
    if (file == NULL)
    {
        printf("Error: File not found.\n(Did you run the write program first?)");
    }
    else
    {
        printf("--- Content of the file ---\n");

        // 2. Read from the file using a FOR loop
        // Syntax: for (initialization; condition; update)
        // We leave initialization and update empty because fgets handles the movement internally.
        for (; fgets(data, 100, file) != NULL; ) 
        {
            // 3. Print what we found to the screen
            printf("%s", data);
        }

        fclose(file);
        printf("\n\nEnd of file reached.");
    }
    
    return 0;
}