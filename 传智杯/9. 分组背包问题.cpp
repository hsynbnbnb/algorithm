#include <bits/stdc++.h>
using namespace std;
int N, V;
int dp[2005][2005];
int v[1005][2005], w[1005][2005], s[1005];
int main()
{
  cin >> N >> V;
  for (int i = 1; i <= N; i++)
  {
    cin >> s[i];
    for (int j = 1; j <= s[i]; j++)
    {
      cin >> v[i][j] >> w[i][j];
    }
  }
  for (int i = 1; i <= N; i++)
  {
    for (int j = 0; j <= V; j++)
    {
      for (int k = 1; k <= s[i]; k++)
      {
        if (j < v[i][k])
          dp[i][j] = dp[i - 1][j]; // 错误写法,每次k循环都会被覆盖
        else
          dp[i][j] = min(dp[i][j], dp[i - 1][j - v[i][k]] + w[i][k]);
      }
    }
  }
  cout << dp[N][V];

  for (int i = 1; i <= N; i++)
  {
    for (int j = 0; j <= V; j++)
    {
      dp[i][j] = dp[i - 1][j];
      for (int k = 1; k <= s[i]; k++)
      {
        if (j >= v[i][k]) // 正确写法
          dp[i][j] = max(dp[i][j], dp[i - 1][j - v[i][k]] + w[i][k]);
      }
    }
  }
  cout << dp[N][V];
  return 0;
}
