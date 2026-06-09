#include <stdio.h>

int main() {
    int n, max;
    scanf("%d", &n);
    max = 0;
    while (1) { scanf("%d", &n);
        if (n > max) {
            max = n;
        }
    }
    printf("%d", max);
    return 0;
}
