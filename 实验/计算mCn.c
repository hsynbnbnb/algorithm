#include <stdio.h>


double fact(int n) {
    if (n == 0 || n == 1) {
        return 1;/*总结
?return 0?：程序执行成功，一切正常。
?return 1?：程序执行中遇到错误或异常，但不是致命错误。
?return -1?：程序执行中遇到严重错误，通常是调用库函数失败。*/
    } else {
        return n * fact(n - 1);/*递归函数，直接不用循环写了
        以计算fact(5)为例：
首先，调用fact(5)。
由于 5 不等于 0 或 1，所以执行return 5 * fact(4);。
这时会去计算fact(4)。
计算fact(4)时，又会执行return 4 * fact(3);，接着计算fact(3)。
如此继续，直到计算到fact(1)或fact(0)。
返回过程：
当计算到fact(1)或fact(0)时，直接返回 1。
然后逐步返回上层调用，每一层都将当前的n与下层返回的结果相乘，最终得到n的阶乘。*/ 

    }
}


double combination(int m, int n) {
    if (m > n) {
        printf("错误：m 不能大于 n\n");
        return -1;
    }
    return fact(n) / (fact(m) * fact(n - m));
}

int main() {
    int m, n;
    printf("请输入两个正整数m和n (m <= n)：");
    scanf("%d %d", &m, &n);

    double result = combination(m, n);
    if (result != -1) {
        printf("组合数 C(%d, %d) = %.0f\n", n, m, result);
    }

    return 0;
}
