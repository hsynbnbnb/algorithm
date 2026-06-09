#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> grid;
vector<long long> a;
vector<long long> f;
long long ans = LLONG_MIN;
long long dfs(int x, int fa)
{
  f[x] = a[x];
  for (int p : grid[x])
  {
    if (p != fa)
    {
      // res = max(res, dfs(p, x) + a[x]);这是记录单链最大的值，我们应该像记忆化搜索一样存储这个点的最大权值
      dfs(p, x);
      if (f[p] > 0)
      {
        f[x] += f[p];
      }
    }
  }
  ans = max(ans, f[x]);
  return f[x];
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  a.resize(n + 1);
  grid.resize(n + 1);
  f.resize(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 0; i < n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    grid[x].push_back(y);
    grid[y].push_back(x);
  }
  // 最优子树不一定包含根节点1,因此不能输出dfs(1,0)
  dfs(1, 0);
  cout << ans;
  // your code
  return 0;
}
