//program to print all the prime no from 1 to n.
#include <stdio.h>

int main() {
    int n, i, j, count;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Prime numbers from 1 to %d are: ", n);

    for (i = 2; i <= n; i++) {
        count = 0;
        for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                count++;
            }
        }
        if (count == 2) {  // only divisible by 1 and itself
            printf("%d ", i);
        }
    }

    return 0;
}
