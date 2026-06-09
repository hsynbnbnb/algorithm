// #include <bits/stdc++.h>
// using namespace std;
// const int N = 1e3 + 5;
// int dp[N][N];
// int value[N];
// int weight[N];
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   int n, v;
//   cin >> n >> v;
//   for (int i = 1; i <= n; i++)
//     cin >> weight[i] >> value[i];
//   for (int i = 1; i <= n; i++)
//   {
//     for (int j = 0; j <= v; j++)//不能让j从weight[i]开始,否则下面的j<weight[i]没有意义
//     {
//       if (j < weight[i])
//         dp[i][j] = dp[i - 1][j];
//       else
//         dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - weight[i]] + value[i]);
//     }
//   }
//   cout << dp[n][v];
//   // your code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 5;
int dp[N];
int value[N];
int weight[N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, v;
  cin >> n >> v;
  for (int i = 1; i <= n; i++)
    cin >> weight[i] >> value[i];
  for (int i = 1; i <= n; i++)
  {
    for (int j = v; j >= weight[i]; j--)//必须倒序遍历
    {
      dp[j] = max(dp[j], dp[j - weight[i]] + value[i]);
    }
  }
  cout << dp[v];
  // your code
  return 0;
}