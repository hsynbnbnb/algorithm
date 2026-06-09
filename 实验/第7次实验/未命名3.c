#include <stdio.h>

/****** begin ******/

void find_multiply_perfect_number(int a, int b) {
    int i, j, sum;

    for (i = a; i <= b; i++) {
        sum = 0;
        
        for (j = 1; j < i; j++) {
            if (i % j == 0) {
                sum += j;
            }
        }

       
        if (sum % i == 0) {
            printf("%d\n", i);
        }
    }
}

/******** end *******/

int main(void) {
    int a, b;

    scanf("%d%d", &a, &b);
    find_multiply_perfect_number(a, b);

    return 0;
}
