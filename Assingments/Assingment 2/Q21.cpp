//program to find the sum of all the prime no from 1 to n.
#include <stdio.h>

int main() {
    int n, i, j, count, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++) {
        count = 0;
        for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                count++;
            }
        }
        if (count == 2) {   // i is prime
            sum += i;
        }
    }

    printf("Sum of all prime numbers from 1 to %d = %d\n", n, sum);

    return 0;
}
