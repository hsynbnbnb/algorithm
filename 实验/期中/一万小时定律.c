#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    double d;
    d=(10000-n)/10000.0;
    printf("%.2lf",d*100);
    printf("%%");
    return 0;}
