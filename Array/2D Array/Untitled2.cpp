#include <stdio.h>

int main() {
    int r, c, i, j;

    // 1. Get the matrix size first
    printf("Enter the number of rows: ");
    scanf("%d", &r);
    printf("Enter the number of columns: ");
    scanf("%d", &c);

    // 2. Declare arrays with the specific size entered by the user
    int a[r][c], b[r][c], sum[r][c];

    // 3. Input elements for the first matrix
    printf("\nEnter elements of the 1st matrix:\n");
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            scanf("%d", &a[i][j]);
        }
    }

    // 4. Input elements for the second matrix
    printf("\nEnter elements of the 2nd matrix:\n");
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            scanf("%d", &b[i][j]);
        }
    }

    // 5. Add the matrices
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // 6. Print the result
    printf("\nSum of the two matrices: \n");
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            printf("%d   ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}