#include <stdio.h>

// 定义全局二维数组g用于存储方阵元素，tot用于辅助初始化赋值，f作为临时数组
int g[510][510], tot, f[510][510]; 

int main() {
    int n, m;
    // 读取方阵大小n和魔法操作次数m
    scanf("%d %d", &n, &m);

    // 初始化方阵g，按照从左到右、从上到下顺序填充1到n*n的数字
    tot = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            g[i][j] = ++tot;
        }
    }

    for (int i = 1; i <= m; i++) {
        int a, b, r, opt;
        // 读取每次魔法操作的相关参数：中心坐标(a,b)、半径r、旋转方向opt
        scanf("%d %d %d %d", &a, &b, &r, &opt);

        if (opt == 0) {  // 顺时针旋转情况
            // 按照顺时针旋转的坐标变换规则，先将g数组元素暂存到f数组
            for (int i = a - r; i <= a + r; i++) {
                for (int j = b - r; j <= b + r; j++) {
                    f[a - b + j][a + b - i] = g[i][j];
                }
            }
            // 再将f数组中的元素回写到g数组，完成顺时针旋转更新
            for (int i = a - r; i <= a + r; i++) {
                for (int j = b - r; j <= b + r; j++) {
                    g[i][j] = f[i][j];
                }
            }
        }
        else {  // 逆时针旋转情况
            // 按照逆时针旋转的坐标变换规则，先将g数组元素暂存到f数组
            for (int i = a - r; i <= a + r; i++) {
                for (int j = b - r; j <= b + r; j++) {
                    f[a + b - j][b - a + i] = g[i][j];
                }
            }
            // 再将f数组中的元素回写到g数组，完成逆时针旋转更新
            for (int i = a - r; i <= a + r; i++) {
                for (int j = b - r; j <= b + r; j++) {
                    g[i][j] = f[i][j];
                }
            }
        }
    }

    // 输出最终的方阵g
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("%d ", g[i][j]);
        }
        printf("\n");
    }

    return 0;
}
