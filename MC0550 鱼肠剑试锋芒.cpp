#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int n, q;
  cin >> n >> q;
  vector<int> a(n);
  long long sum = 0;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
    sum += a[i];
  }
  while (q--)
  {
    int x;
    cin >> x;
    if (x == 1)
    {
      cout << sum << '\n';
      continue;
    }
    int idx = 0;
    sum = 0;
    while (idx < n)
    {
      a[idx] /= x;
      sum += a[idx];
      if (a[idx] == 0)
      {
        swap(a[idx], a[n - 1]);
        n--;
      }
      else
      {
        idx++;
      }
    }
    cout << sum << '\n';
  }
  return 0;
}