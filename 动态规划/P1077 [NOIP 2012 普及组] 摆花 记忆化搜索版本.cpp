#include<bits/stdc++.h>
using namespace std;
const int MOD = 1000007;  // 定义取模的常量
int n, m, a[105];
int mark[105][105];  // 记忆数组，mark[index][sum] 表示从第 index 种花开始，已经摆了 sum 盆花的方案数

// 递归函数，返回从第 index 种花开始，已经摆了 sum 盆花的方案数
int dfs(int index, int sum) {
    // 如果已经摆的花超过了 m 盆，此方案不合法，返回 0
    if (sum > m) return 0;
    // 如果刚好摆了 m 盆花，找到一种合法方案，返回 1
    if (sum == m) return 1;
    // 如果已经考虑完所有花的种类，此方案不合法，返回 0
    if (index > n) return 0;
    // 如果该状态已经计算过，直接返回结果
    if (mark[index][sum] != -1) return mark[index][sum];

    int ans = 0;
    // 枚举第 index 种花使用的盆数，从 0 到 a[index]
    for (int i = 0; i <= a[index]; i++) {
        // 累加从下一种花开始摆，已经摆了 sum + i 盆花的方案数，并取模
        ans = (ans + dfs(index + 1, sum + i)) % MOD;
    }
    // 记录该状态的方案数
    mark[index][sum] = ans;
    return ans;
}

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    // 初始化记忆数组
    memset(mark, -1, sizeof(mark));
    // 从第 1 种花开始摆，初始已摆花数量为 0
    cout << dfs(1, 0) << endl;
    return 0;
}
