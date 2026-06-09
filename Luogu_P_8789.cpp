#include <bits/stdc++.h>
using namespace std;
long long dp[2025][11][2025];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  dp[0][0][0] = 1; // 定义dp[i][j][k]从数字 1∼i 中选出 j 个数，和为 k 的方案数。

  for (int i = 1; i <= 2022; i++)
  {
    for (int k = 0; k <= 2022; k++) // k和j循环顺序可以互换
    {
      for (int j = 0; j <= 10; j++)
      {
        // 不选 i
        dp[i][j][k] += dp[i - 1][j][k];

        // 选 i
        if (j >= 1 && k >= i)
          dp[i][j][k] += dp[i - 1][j - 1][k - i];
      }
    }
  }
  cout << dp[2022][10][2022];
  // your code
  return 0;
}

// void dfs(int sum, int index, int step)
// {
//   if (sum < 0)
//     return;

//   if (step == 10)
//   {
//     if (sum == 0)
//     {
//       ans++;
//     }
//     return;
//   }
//   for (int i = index; i <= 2022; i++)
//   {

//     dfs(sum - i, i + 1, step + 1);
//   }
// }
