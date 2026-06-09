#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int m, n;
        cin >> m >> n;
        // dp[i][j][k] 表示把 i 拆成 j 个整数，且每个整数 ≥ k 的组合数
        int dp[15][15][15] = {0};

        // 初始化：拆成 0 个整数且和为 0，只有一种方式
        for(int k = 0; k <= m; k++) {
            dp[0][0][k] = 1;
        }

        for(int i = 0; i <= m; i++) {          // 当前和
            for(int j = 1; j <= n; j++) {      // 剩余整数个数
                for(int k = 0; k <= i; k++) {  // 当前整数的起点
                    for(int x = k; x <= i; x++) {
                        if(i - x >= 0) {
                            dp[i][j][k] += dp[i - x][j - 1][x];
                        }
                    }
                }
            }
        }

        cout << dp[m][n][0] << endl;
    }
    return 0;
}

