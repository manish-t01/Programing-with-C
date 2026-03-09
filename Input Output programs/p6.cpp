

#include <stdio.h> 
int main() { 
    int birthYear, currentYear; 
    printf("Enter your birth year: "); 
    scanf("%d", &birthYear); 
    printf("Enter current year: "); 
    scanf("%d", &currentYear); 
    printf("Your age is %d\n", currentYear - birthYear); 
    return 0; 
} 
