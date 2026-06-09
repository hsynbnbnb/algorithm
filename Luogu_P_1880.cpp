#include <bits/stdc++.h>
using namespace std;

const int N = 210;
int n;
int a[N];
int sum[N];
int dpmin[N][N];
int dpmax[N][N];
int main()
{
  cin >> n;
  memset(dpmin, 0x3f, sizeof(dpmin));//注意把其它情况都设置为正无穷
  memset(dpmax, 0, sizeof(dpmax));
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    a[i + n] = a[i];
  }
  for (int i = 1; i <= 2 * n; i++) 
  {
    sum[i] = sum[i - 1] + a[i];
  }
  for (int len = 1; len <= n; len++)
  {
    for (int i = 1; i + len - 1 <= 2 * n; i++)
    {
      int j = i + len - 1;
      if (len == 1)
      {
        dpmin[i][j] = 0;
        dpmax[i][j] = 0;
        continue;
      }
      for (int k = i; k < j; k++) // k不能等于j 否则下面k+1就会逻辑越界
      {
        int s = sum[j] - sum[i - 1];
        dpmin[i][j] = min(dpmin[i][k] + dpmin[k + 1][j] + s, dpmin[i][j]);
        dpmax[i][j] = max(dpmax[i][k] + dpmax[k + 1][j] + s, dpmax[i][j]);
      }
    }
  }
  int mx = INT_MIN;
  int mn = INT_MAX;
  for (int i = 1; i <= n; i++)
  {
    mx = max(mx, dpmax[i][i + n - 1]);
    mn = min(mn, dpmin[i][i + n - 1]);
  }
  cout << mn << '\n';
  cout << mx << '\n';
}