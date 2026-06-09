#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  vector<int> dp1(n + 1, 1);
  vector<int> dp2(n + 1, 1);
  for (int i = 2; i <= n; i++)
  {
    for (int j = 1; j < i; j++)
    {
      if (a[j] < a[i])
        dp1[i] = max(dp1[i], dp1[j] + 1);
    }
  }
  for (int i = n; i >= 2; i--)
  {
    for (int j = n; j > i; j--)
    {
      if (a[j] < a[i])
        dp2[i] = max(dp2[i], dp2[j] + 1);
    }
  }
  int mx = -1;
  for (int i = 1; i <= n; i++)
  {
    mx = max(mx, dp1[i] + dp2[i] - 1);
  }
  cout << n - mx;
  // your code
  return 0;
}