#include <bits/stdc++.h>
using namespace std;
int dp[5005][5005];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string s;
  cin >> s;
  int n = s.size();
  s = '*' + s;
  long long ans = 0;
  for (int len = 1; len <= n; len++)
  {
    for (int i = 1; i + len - 1 <= n; i++)
    {
      int j = i + len - 1;
      if (len == 1)
      {
        dp[i][j] = 0;
        continue;
      }
      if (len == 2)
      {
        if (s[i] == s[j])
          dp[i][j] = 0;
        else if (s[i] < s[j])
          dp[i][j] = 0;
        else
          dp[i][j] = 1;
        ans += dp[i][j];
        continue;
      }
      if (s[i] == s[j])
        dp[i][j] = dp[i + 1][j - 1];
      else if (s[i] > s[j])
        dp[i][j] = dp[i + 1][j - 1] + 1;
      else
        dp[i][j] = dp[i + 1][j - 1];
      cout << "i:" << i << "j:" << j << " " << dp[i][j] << endl;
    }
  }
  cout << ans;
  return 0;
}

// dp[i][j]表示能否将区间[i,j]的子串翻转后变为合法的,如果合法就是1,不合法就是0
//  for (int len = 2; len <= n; len++)
//    {
//      for (int i = 0; i + len - 1 < n; i++)
//      {
//        int j = i + len - 1;
//        if (s[i] == s[j])
//          dp[i][j] = dp[i + 1][j - 1]; //比如 0 2 4 5 0   翻转后变成 0 5 4 2 0  f[2][4]=0 则f[1][5]=0
//        else if (s[i] > s[j])
//          dp[i][j] = 1;
//        ans += dp[i][j];
//      }
//    }