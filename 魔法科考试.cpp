#include <bits/stdc++.h>
using namespace std;
// 找到个位为7的数
vector<bool> isprime(40005, 1);
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  for (int i = 2; i <= 40000; i++)
  {
    if (i * i <= 40000)
    {
      for (int j = i * i; j <= 40000; j += i)
      {
        isprime[j] = 0;
      }
    }
  }
  int n, m;
  cin >> n >> m;
  vector<int> a(n);
  vector<int> b(m);
  int vis[40005];
  long long ans = 0;
  for (int i = 0; i < n; i++)
    cin >> a[i];
  for (int i = 0; i < m; i++)
    cin >> b[i];
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      int s = a[i] + b[j];
      if (!vis[s])
      {
        if (isprime[s] && s <= n + m)
        {
          // cout << "s:" << s << endl;
          ans++;
        }
      }
      vis[s] = 1;
    }
  }
  cout << ans;
  return 0;
}