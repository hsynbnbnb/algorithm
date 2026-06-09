#include <stdio.h>
 
int a[5][20], b[5][20];
int dx[6] = {-1, 0, 1, 1, 0, -1}, dy[6] = {1, 2, 1, -1, -2, -1};  //相邻的六个方向
 
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        for (int i = 0; i < 4; i++)
            for (int j = i % 2; j < 14; j += 2)   //注意这里j的初始值，比较关键
            {
                scanf("%d", &a[i][j]);
                if (a[i][j] == 1)     //如果为1，将相邻点加一次属性
                    for (int k = 0; k < 6; k++)
                    {
                        int x = i + dx[k], y = j + dy[k];
                        if (x >= 0 && x < 8 && y < 14 && y >= 0) //判断边界，防止数组越界
                            b[x][y]++;
                    }
            }
        //输出答案
        for (int i = 0; i < 4; i++)
        {
            for (int j = i % 2; j < 14; j += 2)
            {
                if (a[i][j] != 0)
                    printf("%d ", b[i][j] * 25 + 100);
                else
                    printf("0 ");
                b[i][j] = 0;
            }
            puts("");
        }
    }
    return 0;
}
