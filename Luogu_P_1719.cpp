#include <bits/stdc++.h>
using namespace std;
int a[125][125];
int sum[125][125];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> a[i][j];
    }
  }
  // 初始化sum
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      sum[i][j] = sum[i - 1][j] + sum[i][j - 1] - sum[i - 1][j - 1] + a[i][j];
    }
  }
  int mx = INT_MIN;
  for (int x1 = 1; x1 <= n; x1++)
  {
    for (int y1 = 1; y1 <= n; y1++)
    {
      for (int x2 = x1; x2 <= n; x2++)
      {
        for (int y2 = y1; y2 <= n; y2++)
        {
          mx = max(mx, sum[x2][y2] - sum[x1 - 1][y2] - sum[x2][y1 - 1] + sum[x1 - 1][y1 - 1]);
        }
      }
    }
  }
  cout << mx;
  // your code
  return 0;
}