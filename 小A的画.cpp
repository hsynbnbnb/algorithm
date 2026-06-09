#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();

    vector<vector<long long>> dp(n, vector<long long>(2));

    // 初始化
    dp[0][0] = 0;
    dp[0][1] = 1;

    // 状态转移
    for (int i = 1; i < n; i++) {
        // 第 i 个不染色
        dp[i][0] = max(dp[i-1][0], dp[i-1][1]);

        // 第 i 个染色
        if (s[i] == s[i-1]) {
            dp[i][1] = 1 + max(dp[i-1][0], dp[i-1][1]);
        } else {
            dp[i][1] = 1 + dp[i-1][0];
        }
    }

    // 答案
    cout << max(dp[n-1][0], dp[n-1][1]) << "\n";
    return 0;
}
    