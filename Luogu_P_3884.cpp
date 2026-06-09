#include <bits/stdc++.h>
using namespace std;
const int N = 105;
int n, m, s, a, b;
vector<int> e[N];
int dep[N], fa[N][20];
int ans = -1;
int vis[N];
int width = -1;
void dfs(int u, int father)
{
  dep[u] = dep[father] + 1;
  ans = max(ans, dep[u]);
  // 向上跳1,2,4...步的祖先节点
  fa[u][0] = father;
  for (int i = 1; i <= 19; i++)
    fa[u][i] = fa[fa[u][i - 1]][i - 1];
  for (int v : e[u])
    if (v != father)
    {
      dfs(v, u);
    }
}
void bfs(int u)
{
  queue<int> q;
  q.push(u);
  vis[u] = 1;
  while (!q.empty())
  {

    int n = q.size();
    width = max(width, n);
    for (int i = 0; i < n; i++)
    {
      int h = q.front();
      q.pop();
      for (int v : e[h])
      {
        if (!vis[v])
        {
          q.push(v);
          vis[v] = 1;
        }
      }
    }
  }
}
int lca(int u, int v)
{
  if (dep[u] < dep[v])
    swap(u, v);
  // 先跳到同一层
  for (int i = 19; i >= 0; i--)
    if (dep[fa[u][i]] >= dep[v])
      u = fa[u][i];
  if (u == v)
    return v;
  // 再跳到LCA的下一层
  for (int i = 19; i >= 0; i--)
    if (fa[u][i] != fa[v][i])
      u = fa[u][i], v = fa[v][i];
  return fa[u][0];
}
int main()
{
  int n;
  cin >> n;
  for (int i = 0; i < n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    e[x].push_back(y);
    e[y].push_back(x);
  }
  int x1, y1;
  cin >> x1 >> y1;
  dfs(1, 0);
  bfs(1);
  cout << ans << endl;
  cout << width << endl;
  int root = lca(x1, y1);
  cout << (dep[x1] - dep[root]) * 2 + (dep[y1] - dep[root]) << endl;
  return 0;
}