#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string a, b;
  cin >> a >> b;
  int n = a.size();
  int first = n, last = -1;
  for (int i = 0; i < n; i++)
  {
    if (a[i] == '#' || b[i] == '#')
    {
      first = min(first, i);
      last = max(last, i);
    }
  }
  if (first > last)
  { // 没有已有检测器
    cout << 0 << "\n";
    return 0;
  }
  vector<vector<int>> dp(n, vector<int>(2, INF));
  // 初始化最左列
  if (a[first] == '#')
    dp[first][0] = 0;
  if (b[first] == '#')
    dp[first][1] = 0;
  for (int i = first + 1; i <= last; i++)
  {
    int cost_up = (a[i] == '#') ? 0 : 1;
    int cost_down = (b[i] == '#') ? 0 : 1;
    // 上行到上行 / 下行到上行
    dp[i][0] = min(dp[i - 1][0] + cost_up, dp[i - 1][1] + 1 + cost_up);
    dp[i][1] = min(dp[i - 1][1] + cost_down, dp[i - 1][0] + 1 + cost_down);
  }
  cout << min(dp[last][0], dp[last][1]) << "\n";

  return 0;
}