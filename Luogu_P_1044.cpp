#include <bits/stdc++.h>
using namespace std;
const int N = 20;
int dp[N][N]; // dp[a][b] 表示栈外面有a个,栈里有b个
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i <= n; i++)
    dp[0][i] = 1;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 0; j <= n; j++)
    {
      if (j)
        dp[i][j] = dp[i][j - 1] + dp[i - 1][j + 1];
      else
        dp[i][j] = dp[i - 1][j + 1];
    }
  }
  cout << dp[n][0];
  // your code
  return 0;
}