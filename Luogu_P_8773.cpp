#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int f[N];
unordered_map<int, int> pre;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m, x;
  cin >> n >> m >> x;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = max(f[i - 1], pre[a[i] ^ x]);
    pre[a[i]] = i;
  }
  while (m--)
  {
    int a, b;
    cin >> a >> b;
    if (f[b] >= a)
    {
      cout << "yes" << '\n';
    }
    else
    {
      cout << "no" << '\n';
    }
  }

  return 0;
}