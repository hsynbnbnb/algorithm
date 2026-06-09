// #include <bits/stdc++.h>
// using namespace std;
// struct edge
// {
//   int to;
//   int weight;
// };
// const int N = 1e5 + 5;
// int cnt[N];
// int vis[N];
// vector<vector<edge>> grid;
// // void dfs(int j, int k)
// // {

// //   if (j == k)
// //     return;
// //   vis[j] = 1;
// //   for (auto &p : grid[j])
// //   {
// //     if (!vis[p.to])
// //     {
// //       cnt[p.weight]++;
// //       dfs(p.to, k);
// //     }
// //   }
// // }
// bool dfs(int u, int target) // 找到后立即停止,因为树上任意两点之间的路径是唯一的
// {
//   if (u == target)
//     return true;
//   vis[u] = 1;
//   for (auto &e : grid[u])
//   {
//     if (!vis[e.to])
//     {
//       if (dfs(e.to, target))
//       {
//         cnt[e.weight]++;
//         return true;
//       }
//     }
//   }
//   return false;
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   int n, m;
//   cin >> n >> m;
//   grid.resize(n + 1);
//   memset(cnt, 0, sizeof(cnt));
//   for (int i = 1; i <= n - 1; i++)
//   {
//     int x, y;
//     cin >> x >> y;
//     grid[x].push_back((edge){y, i});
//     grid[y].push_back((edge){x, i});
//   }
//   for (int i = 0; i < m; i++)
//   {
//     int j, k;
//     cin >> j >> k;
//     memset(vis, 0, sizeof(vis));
//     dfs(j, k);
//   }
//   int flag = 1;
//   for (int i = n - 1; i >= 1; i--)
//   {
//     if (cnt[i] == m)
//     {
//       cout << i;
//       flag = 0;
//       break;
//     }
//   }
//   if (flag)
//     cout << -1;
//   // your code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

struct Edge
{
  int to, id;
};

vector<Edge> g[N];
int n, m;

// LCA
int fa[N][20], dep[N];

// 差分数组
int cnt[N];

// 存答案
int ans = -1;

// 建树 + 预处理深度和父亲
void dfs_init(int u, int father)
{
  fa[u][0] = father;
  dep[u] = dep[father] + 1;
  for (int i = 1; i < 20; i++)
  {
    fa[u][i] = fa[fa[u][i - 1]][i - 1];
  }
  for (auto &e : g[u])
  {
    if (e.to == father)
      continue;
    dfs_init(e.to, u);
  }
}

// LCA 查询
int lca(int x, int y)
{
  if (dep[x] < dep[y])
    swap(x, y);

  // 提升到同一深度
  for (int i = 19; i >= 0; i--)
  {
    if (dep[fa[x][i]] >= dep[y])
    {
      x = fa[x][i];
    }
  }

  if (x == y)
    return x;

  for (int i = 19; i >= 0; i--)
  {
    if (fa[x][i] != fa[y][i])
    {
      x = fa[x][i];
      y = fa[y][i];
    }
  }

  return fa[x][0];
}

// 树上差分回溯,自底向上
int dfs_count(int u, int father)
{
  int sum = cnt[u];
  for (auto &p : g[u])
  {
    if (p.to == father)
      continue;
    int t = dfs_count(p.to, u);
    if (t == m)
    {
      ans = max(ans, p.id);
    }
    sum += t;
  }
  return sum;
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n >> m;

  for (int i = 1; i <= n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    g[x].push_back({y, i});
    g[y].push_back({x, i});
  }

  // 初始化
  dfs_init(1, 0);

  // 处理每个路径
  for (int i = 0; i < m; i++)
  {
    int a, b;
    cin >> a >> b;
    int L = lca(a, b);

    cnt[a]++;
    cnt[b]++;
    cnt[L] -= 2;
  }

  // 回溯统计
  dfs_count(1, 0);

  cout << ans << "\n";

  return 0;
}