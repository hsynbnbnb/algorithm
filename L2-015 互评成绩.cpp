#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int n, m, k;
  cin >> n >> k >> m;
  vector<double> ans;
  for (int i = 0; i < n; i++)
  {
    int mx = INT_MIN, mn = INT_MAX, sum = 0;
    for (int j = 0; j < k; j++)
    {
      int h;
      cin >> h;
      mx = max(mx, h);
      mn = min(mn, h);
      sum += h;
    }
    double last = 1.0 * (sum - mx - mn) / (k - 2);
    ans.push_back(last);
  }
  sort(ans.begin(), ans.end(), greater<double>());
  for (int i = m - 1; i >= 0; i--)
  {
    printf("%.3lf", ans[i]);
    if (i != 0)
      printf(" ");
  }
  return 0;
}