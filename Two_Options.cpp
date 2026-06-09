#include <bits/stdc++.h>
using namespace std;
// 常规:能否求出这个相等的值?
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    vector<int> a(n);
    long long sum = 0;
    for (int i = 0; i < n; i++)
    {
      cin >> a[i];
      sum += a[i];
    }
    long long k;
    if (sum <= 0)
    {
      k = sum / n;
    }
    else
    {
      k = (sum - 1) / n + 1;
    }
    long long ans = 0;
    for (int x : a)
    {
      if (x < k)
        ans += k - x;
    }
    cout << ans << '\n';
  }
  // your code
  return 0;
}
