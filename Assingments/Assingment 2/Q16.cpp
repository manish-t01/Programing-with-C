// program to enter a no and print it in words.
#include <stdio.h>

int main() {
    int n, i, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Directly reverse n
    while (n != 0) {
        i = n % 10;         // get last digit
        rev = rev * 10 + i; // build reverse
        n = n / 10;         // remove last digit
    }

    // Print digits in words
    while (rev != 0) {
        i = rev % 10;
        switch (i) {
            case 0: printf("zero "); break;
            case 1: printf("one "); break;
            case 2: printf("two "); break;
            case 3: printf("three "); break;
            case 4: printf("four "); break;
            case 5: printf("five "); break;
            case 6: printf("six "); break;
            case 7: printf("seven "); break;
            case 8: printf("eight "); break;
            case 9: printf("nine "); break;
        }
        rev = rev / 10;
    }

    return 0;
}
