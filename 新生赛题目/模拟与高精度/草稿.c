#include <stdio.h>

int main()
{
    int a[505][505], temp[505][505];
    int i, j, n, m, jishu = 1;

    scanf("%d %d", &n, &m);
    
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            a[i][j] = jishu++;
        }
    }

    for (i = 1; i <= m; i++) {
        int x, y, r, z;
        scanf("%d %d %d %d", &x, &y, &r, &z);

        if (z == 0) {
      
            for (i = x - r; i <= x + r; i++) {
                for (j = y - r; j <= y + r; j++) {
                    temp[x - (j - y)][i + (j - y)] = a[i][j];
                }
            }
      
            for (i = x - r; i <= x + r; i++) {
                for (j = y - r; j <= y + r; j++) {
                    a[i][j] = temp[i][j];
                }
            }
        }
        else if (z == 1) {
           
            for (i = x - r; i <= x + r; i++) {
                for (j = y - r; j <= y + r; j++) {
                    temp[i + (y - j)][(x - i) + j] = a[i][j];
                }
            }
          
            for (i = x - r; i <= x + r; i++) {
                for (j = y - r; j <= y + r; j++) {
                    a[i][j] = temp[i][j];
                }
            }
        }
    }


    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
