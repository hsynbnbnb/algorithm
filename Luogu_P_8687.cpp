// #include <bits/stdc++.h>
// using namespace std;
// int n, m, k, t[105][25];
// bool vis[25], vis1[105][25];
// int ans = INT_MAX;
// bool pd()
// { // 判断小明是否有 m 种口味的糖果。
//   for (int i = 1; i <= m; i++)
//   {
//     if (!vis[i])
//       return 0;
//   }
//   return 1;
// }
// // 如何防止回溯时候的vis的覆盖问题? 比如第一包里拿到了1,第三包里也拿到了1
// // 第三包回溯的时候vis[1]不能够回溯成0了 ->额外开一个数组记录上一包的状态!!
// void dfs(int start, int tot)
// { // 组合dfs
//   if (pd())
//   {
//     ans = min(ans, tot);
//     return;
//   }
//   if (start > n)
//   {
//     return;
//   }
//   for (int i = start; i <= n; i++)
//   {
//     for (int j = 1; j <= k; j++)
//     {                                  //
//       vis1[i][t[i][j]] = vis[t[i][j]]; // 记录上一包的状态
//     }
//     for (int l = 1; l <= k; l++)
//     { // 见前文。
//       vis[t[i][l]] = 1;
//     }
//     dfs(i + 1, tot + 1);
//     for (int p = 1; p <= k; p++)
//     { // 回溯。
//       vis[t[i][p]] = vis1[i][t[i][p]];
//     }
//   }
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   cin >> n >> m >> k;
//   for (int i = 1; i <= n; i++)
//   {
//     for (int j = 1; j <= k; j++)
//     {
//       cin >> t[i][j];
//     }
//   }
//   dfs(1, 0);
//   if (ans != INT_MAX)
//   {
//     cout << ans;
//   }
//   else
//   {
//     cout << -1;
//   }
//   // your code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int n, m, k;
int dp[(1 << 20) + 5];
int v[105];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> k;
  memset(dp, 0x3f, sizeof(dp));
  for (int i = 1; i <= n; i++)
  {
    int h = 0;
    for (int j = 0; j < k; j++)
    {
      int x;
      cin >> x;
      h = h | (1 << (x - 1)); // 易错点 容易写成h=h|x
    }
    v[i] = h;
    dp[h] = 1;
  }
  for (int i = 0; i < (1 << m); i++)
  {
    for (int j = 1; j <= n; j++)
    {
      dp[i | v[j]] = min(dp[i | v[j]], dp[i] + 1);
    }
  }
  if (dp[(1 << m) - 1] == 0x3f3f3f3f)
    cout << -1;
  else
    cout << dp[(1 << m) - 1];
  // your code
  return 0;
}
