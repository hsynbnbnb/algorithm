#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  vector<int> d(n + 2);
  vector<int> l(n + 1);
  vector<int> r(n + 1);

  vector<int> a0(n + 1, 0);
  vector<int> a1(n + 1, 0);
  for (int i = 1; i <= m; i++)
  {
    cin >> l[i] >> r[i];
    d[l[i]]++;
    d[r[i] + 1]--;
  }
  for (int i = 1; i <= n; i++)
  {
    d[i] += d[i - 1];
  }
  int sum0 = 0;
  for (int i = 1; i <= n; i++)
  {
    a0[i] = a0[i - 1];
    if (d[i] == 0)
    {
      a0[i]++;
      sum0++;
    }
    a1[i] = a1[i - 1];
    if (d[i] == 1)
      a1[i]++;
  }
  for (int i = 1; i <= m; i++)
  {
    int a = l[i], b = r[i];
    cout << a1[b] - a1[a - 1] + sum0 - (a0[b] - a0[a - 1]) << '\n';
  }
  // your code
  return 0;
}