#include <bits/stdc++.h>
using namespace std;
int n, k;
int a[505];
// dp[i][j] :到第i个数, 这i个数能够凑出2^j的最小总和
int dp[505][5005];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k; // k相当于背包容量
  memset(dp, 0x3f, sizeof(dp));
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  dp[0][0] = 0;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= k; j++)
    {
      dp[i][j] = dp[i - 1][j];
      for (int l = 0; l <= min(16, j); l++)
      {
        int x = int(ceil(a[i] * 1.0 / (1 << l))) * (1 << l);
        if (x <= 1e5)
          dp[i][j] = min(dp[i][j], dp[i - 1][j - l] + x - a[i]);
      }
    }
  }
  if (dp[n][k] == 0x3f3f3f3f)
    cout << -1;
  else
    cout << dp[n][k];
  // your code
  return 0;
}
// 对于数字19
// +1  20贡献2个因子20=2*2*5
// +2  21贡献0个因子
// +5  24贡献3个因子24=3*2*2*2 恰好对应dp[1][3]=5 x表示不小于a[i]的最小2^l的倍数,这里x就是24,表示不小于19的且是8的倍数的最小值
//
//
// ...