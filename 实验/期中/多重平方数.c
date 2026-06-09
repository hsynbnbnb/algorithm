

#include <stdio.h>
void find_multiply_perfect_number(int a, int b) {
    int i, j;
    long long sum;

    for (i = a; i <= b; i++) {
        sum = 1;

       
        for (j = 2; j <= (int)sqrt(i); j++) {
            if (i % j == 0) {
                sum += j;
                if (j!= i / j) {
                    sum += i / j;
                }
            }
        }

       
        if ( sum % i == 0) {
            printf("%d\n", i);
        }
    }
}


int  main(void)
{
      int a, b;

      scanf("%d%d", &a, &b);
      find_multiply_perfect_number(a, b);

      return 0;
}
