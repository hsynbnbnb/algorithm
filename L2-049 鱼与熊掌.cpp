#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
set<int> s[N];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int n, m;
  cin >> n >> m;
  for (int i = 0; i < n; i++)
  {
    int k;
    cin >> k;
    for (int j = 0; j < k; j++)
    {
      int x;
      cin >> x;
      s[x].insert(i);
    }
  }
  int q;
  cin >> q;
  while (q--)
  {
    int a, b;
    cin >> a >> b;
    int cnt = 0;
    if (s[a].size() >= s[b].size())
    {
      for (auto p : s[b])
      {
        if (s[a].count(p))
        {
          cnt++;
        }
      }
    }
    else
    {
      for (auto p : s[a])
      {
        if (s[b].count(p))
        {
          cnt++;
        }
      }
    }
    cout << cnt << '\n';
  }
  return 0;
}