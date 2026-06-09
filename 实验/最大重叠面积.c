#include <stdio.h>

int main() {
    int a, b, c, d;
    scanf("%d %d", &a, &b);
    scanf("%d %d", &c, &d);
    int area1 = (a < c? a : c) * (b < d? b : d);
    int area2 = (a < d? a : d) * (b < c? b : c);
    printf("%d", area1 > area2? area1 : area2);
    return 0;
}
