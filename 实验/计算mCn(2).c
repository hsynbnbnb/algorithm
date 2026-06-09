#include <stdio.h>

double fact(int n) {
	int i;
    double result = 1;
    for (i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

double combination(int m, int n) {
    if (m > n) {
        printf("错误：m 不能大于 n\n");
        return 2;/*学习方法：对比两个知识点，可以讲两个知识点分别输入看结果，此处的return会返回值给下面的result，此处return后面的数字与下面的if里面的result有关*/ 
    }
    return fact(n) / (fact(m) * fact(n - m));
}

int main() {
    int m, n;
    printf("请输入两个正整数 m 和 n (m <= n)：");
    scanf("%d %d", &m, &n);

    double result = combination(m, n);
    if (result!= 2) {
        printf("组合数 C(%d, %d) = %.0f\n", n, m, result);
    }

    return 0;
}/*将combination(m, n)的返回值存储在result变量中。
检查result是否不等于 -1。
如果不等于 -1，说明输入合法且组合数计算成功，此时输出组合数的结果。
printf("组合数 C(%d, %d) = %.0f\n", n, m, result);输出的格式中，n和m是输入的两个数，result是计算得到的组合数，%.0f表示以整数形式输出组合数，不显示小数部分。
四、结束阶段
程序执行到return 0;，表示主函数正常结束，程序退出。
*/
