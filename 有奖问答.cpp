// #include <bits/stdc++.h>
// using namespace std;
// long long ans = 0;
// void dfs(int i, long long sum)
// {
//   if (sum == 70)
//   {
//     ans++;
//   }
//   if (i == 31 || sum == 100)
//   {
//     return;
//   } // 如果这两个if颠倒顺序，那么当小蓝答完第30题并且此时刚好是70分的情况就会被剪掉导致答案变小

//   dfs(i + 1, 0);
//   dfs(i + 1, sum + 10);
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   dfs(1, 0);
//   cout << ans;
//   // your code
//   return 0;
// }
// // 小蓝可以在任意时刻结束答题,因此不一定会答完30题
#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // dp[i][s]：答完前 i 题，当前分数为 s 的方案数
  // s 只可能是 0,10,20,...,100
  long long dp[31][110] = {0};

  // 初始状态：还没答题，分数为 0
  dp[0][0] = 1;

  // 状态转移
  for (int i = 0; i < 30; i++)
  {
    for (int s = 0; s <= 100; s += 10)
    {
      if (dp[i][s] == 0)
        continue;

      // 情况 1：第 i+1 题答错，分数归零
      dp[i + 1][0] += dp[i][s];

      // 情况 2：第 i+1 题答对（不能超过 100）
      if (s + 10 <= 100)
      {
        dp[i + 1][s + 10] += dp[i][s];
      }
    }
  }

  // 统计答案：
  // 在任意题目结束时，只要分数是 70，就可以选择停止
  long long ans = 0;
  for (int i = 0; i <= 30; i++)
  {
    ans += dp[i][70];
  }

  cout << ans;
  return 0;
}