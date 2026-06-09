#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  int mn = INT_MAX, mx = INT_MIN;
  for (int i = 0; i < m; i++)
  {
    int x;
    cin >> x;
    mn = min(mn, x);
    mx = max(mx, x);
  }
  vector<int> ans;
  ans.resize(n + 1, 0);
  int temp = 0;
  for (int i = mn; i <= n; i++)
  {
    ans[i] = temp++;
  }
  int temp2 = 0;
  for (int i = mx; i >= 1; i--)
  {
    ans[i] = max(temp2, ans[i]);
    temp2++;
  }
  for (int i = 1; i <= n; i++)
    cout << ans[i] << " ";
  // your code
  return 0;
}