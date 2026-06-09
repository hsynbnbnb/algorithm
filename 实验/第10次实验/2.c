#include <stdio.h>

#define MAX_SIZE 6

int main() {
    int m, n,i,j;
    scanf("%d %d", &m, &n);

    int matrix[MAX_SIZE][MAX_SIZE];
int temp[MAX_SIZE][MAX_SIZE];
    
    for ( i = 0; i < n; i++) {
        for ( j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for ( i = 0; i < n; i++) {
        for ( j = 0; j < n; j++) {
        temp[i][(j+m)%n]=matrix[i][j];
        }}
        for ( i = 0; i < n; i++) {
        for ( j = 0; j < n; j++) {
        printf("%d",temp[i][j]);
        
		}printf("\n");/*»¹Ð´Ê²Ã´if£¨j%n)°¡*/ 
    }   
        return 0;}
