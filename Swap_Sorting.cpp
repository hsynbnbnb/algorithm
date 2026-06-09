#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, q;
  cin >> n >> q;
  vector<int> a(n);
  vector<int> b(n);
  int mx = INT_MIN;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
    mx = max(mx, a[i]);
    b[i] = a[i];
  }
  sort(b.begin(), b.end());
  long long mn = LLONG_MAX;
  for (int i = 0; i < n; i++)
  {
    if (a[i] != b[i])
    {
      mn = min(mn, 1LL * a[i] * mx);
    }
  }
  while (q--)
  {
    long long x;
    cin >> x;
    if (x > mn)
    {
      cout << "No" << '\n';
    }
    else
    {
      cout << "Yes" << '\n';
    }
  }
  // your code
  return 0;
}