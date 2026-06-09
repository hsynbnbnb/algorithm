#include <stdio.h>
#include <math.h>

double drink(double h, double r);

int main() {
    int height, radious;
    scanf("%d%d", &height, &radious);
    double volumn = drink(height, radious);

    volumn /= 1000;
    int c = (int)ceil(volumn / 10);
    printf("%d", c);
    return 0;
}

double drink(double h, double r) {
    return 3.14 * h * r * r;
}
