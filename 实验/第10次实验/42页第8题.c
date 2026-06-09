#include <stdio.h>

#define MAX_SIZE 6

int main() {
    int m, n,i,j;
    scanf("%d %d", &m, &n);

    int matrix[MAX_SIZE][MAX_SIZE];

    
    for ( i = 0; i < m; i++) {
        for ( j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

  
    for ( i = 0; i < m; i++) {
        int rowSum = 0;
        for ( j = 0; j < n; j++) {
            rowSum += matrix[i][j];
        }
        printf("%d\n", rowSum);
    }

    return 0;
}
