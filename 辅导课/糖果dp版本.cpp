#include <bits/stdc++.h>
using namespace std;
const int N = 105;
int dp[N][N]; // dp(i,j)代表前i个物品总价值%k=j的集合
int main()
{
  vector<int> a;
  int n, k;
  cin >> n >> k;
  a.resize(n + 1, 0);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
  }
  // 初始化,dp[0][1] dp[0][2]均是不合法状态
  for (int j = 0; j <= k - 1; j++)
    dp[0][j] = INT_MIN;
  dp[0][0] = 0;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= k - 1; j++)
    {
      dp[i][j] = max(dp[i - 1][j], dp[i - 1][((j - a[i] % k) + k) % k] + a[i]);
    }
  }
  cout << dp[n][0];
}
