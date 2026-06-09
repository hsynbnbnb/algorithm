#include <bits/stdc++.h>
using namespace std;
struct node
{
  int i;
  int j;
  int k;
  long long s;
  bool operator<(const node other) const
  {
    return s > other.s;
  }
};
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int t;
  cin >> t;
  while (t--)
  {
    int n, m;
    cin >> n >> m;
    priority_queue<node> q;
    vector<int> a, b, c;
    set<tuple<int, int, int>> s;
    a.assign(n, 0);
    b.assign(n, 0);
    c.assign(n, 0);
    for (int i = 0; i < n; i++)
    {
      cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
      cin >> b[i];
    }
    for (int i = 0; i < n; i++)
    {
      cin >> c[i];
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    sort(c.begin(), c.end());
    q.push({0, 0, 0, 1LL * a[0] * b[0] * c[0]});
    s.insert({0, 0, 0});
    while (m-- && !q.empty())
    {
      auto h = q.top();
      cout << h.s << " ";
      int i = h.i, j = h.j, k = h.k;
      q.pop();
      if (i + 1 < n)
      {
        if (!s.count({i + 1, j, k}))
        {
          q.push({i + 1, j, k, 1LL * a[i + 1] * b[j] * c[k]});
          s.insert({i + 1, j, k});
        }
      }
      if (j + 1 < n)
      {
        if (!s.count({i, j + 1, k}))
        {
          q.push({i, j + 1, k, 1LL * a[i] * b[j + 1] * c[k]});
          s.insert({i, j + 1, k});
        }
      }
      if (k + 1 < n)
      {
        if (!s.count({i, j, k + 1}))
        {
          q.push({i, j, k + 1, 1LL * a[i] * b[j] * c[k + 1]});
          s.insert({i, j, k + 1});
        }
      }
    }
    cout << '\n';
  }
  return 0;
}