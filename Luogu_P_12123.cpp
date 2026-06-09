#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 5;
int fa[N];
int sz[N];
int find(int x)
{
  if (x == fa[x])
    return x;
  return fa[x] = find(fa[x]);
}
void join(int x, int y)
{
  int x1 = find(x), y1 = find(y);
  if (x1 != y1)
  {
    fa[x1] = y1;
    sz[y1] += sz[x1];
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    fa[i] = i;
    sz[i] = 1;
  }
  int ans = -1;
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    join(x, i);
  }
  for (int i = 1; i <= n; i++)
  {
    ans = max(ans, sz[find(i)]);
  }
  for (int i = 1; i < n; i++)
  {
    int x = find(i), y = find(i + 1);
    if (x != y)
    {
      ans = max(ans, sz[x] + sz[y]);
    }
  }
  cout << ans;
  // your code
  return 0;
}