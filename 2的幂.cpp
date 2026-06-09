#include <bits/stdc++.h>
using namespace std;
// 有点像分组背包!!
int n, k, x, a[505], dp[505][5005];

int main()
{
  cin >> n >> k;
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  memset(dp, 0x3f, sizeof(dp)), dp[0][0] = 0;
  for (int i = 1; i <= n; i++)
    for (int j = 0; j <= k; j++)
      for (int l = 0; l <= min(16, j); l++)
      {
        x = int(ceil(a[i] * 1.0 / (1 << l))) * (1 << l);
        if (x <= 1e5)
          dp[i][j] = min(dp[i][j], dp[i - 1][j - l] + x - a[i]);
        cout << "i:" << i << " " << "j:" << j << " " << "l:" << l << " " << "dp:" << dp[i][j] << endl;
      }
  if (dp[n][k] == 0x3f3f3f3f)
    cout << -1 << endl; // 不要忘记考虑-1的情况
  else
    cout << dp[n][k] << endl;
  // for (int i = 1; i <= n; i++)
  // {
  //   for (int j = 0; j <= k; j++)
  //   {
  //     cout << dp[i][j] << " ";
  //   }
  //   cout << endl;
  // }

  return 0;
}
