#include <stdio.h>
int binomialCoefficient(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    } else {
        return binomialCoefficient(n - 1, k - 1) + binomialCoefficient(n - 1, k);
    }
}
int main() {
    int N,i,j,k;
    scanf("%d", &N);

    for ( i = 0; i < N; i++) {
        for ( j = 0; j < N -i-1; j++) {
            printf(" ");
            
        }
        for ( k = 0; k <= i; k++) {
            printf("%4d", binomialCoefficient(i, k));
        }

        printf("\n");
    }

    return 0;
}
