#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<int> a(n + 1);
  vector<int> pre(n + 1);
  vector<int> left(n + 1);
  vector<long long> ans(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 1; i <= n; i++)
    pre[i] = max(pre[i - 1], a[i]);
  stack<int> s;
  for (int i = 1; i <= n; i++)
  {
    while (!s.empty() && a[s.top()] <= a[i])
      s.pop();
    left[i] = s.empty() ? 0 : s.top();
    s.push(i);
  }
  for (int i = 1; i <= n; i++)
  {
    if (a[i] == pre[i])
    {
      ans[i] = 1LL * a[i] * i + 1;
    }
    else
    {
      ans[i] = ans[left[i]] + 1LL * (i - left[i]) * a[i];
    }
  }
  for (int i = 1; i <= n; i++)
    cout << ans[i] << " ";
  // your code
  return 0;
}