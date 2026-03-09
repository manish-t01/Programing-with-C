//2d array 

#include <stdio.h>

int main(){
	int m, n, i, j;
	printf("enter the size of row");
	scanf("%d", &m);
	printf("enter the size of column");
	scanf ("%d",&n);
	
	int matrix[m][n];
	printf ("enter the elements of matrix ");
	for(i=0; i<m; i++){
		for(j=0; j<n; j++){
			scanf("%d", &matrix[i][j]);
		}
	}
	
	printf ("your matrix is\n");
	for(i=0; i<m; i++){
		for(j=0; j<n; j++){
			printf("%d\t", matrix[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
