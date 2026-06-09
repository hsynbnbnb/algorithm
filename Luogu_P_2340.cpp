#include <bits/stdc++.h>
using namespace std;
const int N = 405;
int n;
int s[N], f[N];
int ans = INT_MIN;
int dp[N][5005]; // dp[i][j]为前i只牛,智商为j的情商最大值
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int sum1 = 0, sum2 = 0;
  for (int i = 1; i <= n; i++)
  {
    cin >> s[i] >> f[i];
    sum1 += s[i];
    sum2 += f[i];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= sum1; j++)
    {
      if (j < s[i])
        dp[i][j] = dp[i - 1][j];
      else
        dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - s[i]] + f[i]);
    }
  }
  for (int j = 0; j <= sum1; j++)
  {
    ans = max(ans, dp[n][j] + j);
  }
  cout << ans;
  // your code
  return 0;
}

// int dfs(int index, int sum1, int sum2)
//  {
//    if (index == 0)
//    {
//      if (sum1 == 0 && sum2 == 0)
//        return 0;
//      else
//        return INT_MIN;
//    }
//    int a1 = sum1 - s[index];
//    int b1 = sum2 - f[index];
//    int res;
//    if (a1 < 0 || b1 < 0)
//      res = dfs(index - 1, sum1, sum2); // 不选
//    else
//      res = max(dfs(index - 1, sum1 - s[index], sum2 - f[index]) + s[index] + f[index], dfs(index - 1, sum1, sum2)); // 选
//    return res;
//  }

// 54分
//  void dfs(int index, int sum1, int sum2)
//  {
//    if (index == n + 1)
//    {
//      if (sum1 >= 0 && sum2 >= 0)
//        ans = max(ans, sum1 + sum2);
//      return;
//    }
//    dfs(index + 1, sum1 + s[index], sum2 + f[index]);
//    dfs(index + 1, sum1, sum2);
//  }