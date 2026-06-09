#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  vector<long long> a(n);
  vector<long long> d(n);
  for (int i = 0; i < n; i++)
  {
    int x;
    cin >> x;
    a[i] = 1LL * x * x;
  }
  sort(a.begin(), a.end());
  // for (int i = 0; i < n; i++)
  //   cout << a[i] << " ";
  // cout << endl;
  // d[0] = a[0];
  // for (int i = 1; i < n; i++)
  // {
  //   d[i] = a[i] - a[i - 1];
  // }
  // for (int i = 0; i < n; i++)
  //   cout << d[i] << " ";
  // m--;
  // long long ans = 0;
  // for (int i = 1; i < n; i++)
  // {
  //   m--;
  //   ans += d[i];
  //   if (m == 0)
  //     break;
  // }
  // cout << ans;
  long long ans = LLONG_MAX;
  for (int i = 0; i + m - 1 < n; i++)
  {
    ans = min(ans, a[i + m - 1] - a[i]);
  }
  cout << ans;
  // your code
  return 0;
}