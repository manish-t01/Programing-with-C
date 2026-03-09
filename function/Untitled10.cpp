#include <stdio.h>

// This function checks the number and prints the result immediately
int checkOddEven(int n) {
    if (n % 2 == 0) {
        printf("The number is Even.\n");
    } else {
        printf("The number is Odd.\n");
    }
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    // Just call the function, and it handles the rest
    checkOddEven(number);

    return 0;
}