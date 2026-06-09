#include <stdio.h>

int findInverseCode(int num) {
    int inverse = 0;
    int sign = num < 0? -1 : 1;
    num = abs(num);
    while (num > 0) {
        inverse = inverse * 2 + (1 - (num % 2));
        num /= 2;
    }
    return sign * inverse;
}

int main() {
    int num;
    printf("请输入一个整数：");
    scanf("%d", &num);
    int inverseCode = findInverseCode(num);
    printf("该整数的反码是：%d\n", inverseCode);
    return 0;
}
