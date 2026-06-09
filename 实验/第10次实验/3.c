#include <stdio.h>

#define MAX_SIZE 6

int main() {
    int m, n,i,j;
    scanf("%d %d", &m, &n);

    int matrix[MAX_SIZE][MAX_SIZE];

     int b[MAX_SIZE][MAX_SIZE];
    for ( i = 0; i < m; i++) {
        for ( j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }}
     for ( i = 0; i < n; i++) {
            for ( j = 0; j < m; j++) {
                b[j][i] = matrix[i][j];
            }
        }

       /* for ( j = 0; j < n; i++) {
            for ( i= 0; i < m; j++) {
                printf("%d ", b[j][i]);
            }
            printf("\n");
        }*/
        for (i = 0; i < m; i++) {
            for ( j = 0; j < n; j++) {
                printf("%d ", b[i][j]);}printf("\n");}
        
        
        
        
        
    for ( i = 0; i < m; i++) {
        for ( j = 0; j < n; j++) {
        printf("%d ",matrix[i][j]);
    }printf("\n");}return 0;}
