#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> grid;
const int N = 5 * 1e5 + 5;
int fa[N][20];
int depth[N];
void dfs(int u, int father)
{
  depth[u] = depth[father] + 1;
  fa[u][0] = father;
  for (int i = 1; i <= 19; i++)
  {
    fa[u][i] = fa[fa[u][i - 1]][i - 1];
  }
  for (int e : grid[u])
  {
    if (e != father)
      dfs(e, u);
  }
}
int lca(int u, int v)
{
  if (depth[u] < depth[v])
    swap(u, v);
  for (int i = 19; i >= 0; i--)
  {
    if (depth[fa[u][i]] >= depth[v])
      u = fa[u][i];
  }
  if (u == v)
    return v;
  for (int i = 19; i >= 0; i--)
  {
    if (fa[u][i] != fa[v][i])
    {
      u = fa[u][i];
      v = fa[v][i];
    }
  }
  return fa[u][0];
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m, s;
  cin >> n >> m >> s;
  grid.resize(n + 1);
  for (int i = 0; i < n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    grid[x].push_back(y);
    grid[y].push_back(x);
  }
  dfs(s, 0);
  while (m--)
  {
    int a, b;
    cin >> a >> b;
    cout << lca(a, b) << '\n';
  }
  // your code
  return 0;
}