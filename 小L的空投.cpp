#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;

int fa[N], sz[N];
bool vis[N];

int find(int x)
{
  if (fa[x] == x)
    return x;
  return fa[x] = find(fa[x]);
}
void join(int a, int b)
{
  int f1 = find(a);
  int f2 = find(b);
  if (f1 != f2)
  {
    fa[f1] = f2;
    sz[f2] += sz[f1];
  }
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m, x, d;
  cin >> n >> m >> x >> d;

  vector<vector<int>> grid(n + 1);
  vector<pair<int, int>> h; // {height, id}
  for (int i = 1; i <= n; i++)
  {
    int k;
    cin >> k;
    h.push_back({k, i});
    fa[i] = i;
    sz[i] = 1;
  }
  sort(h.begin(), h.end(), [](auto &a, auto &b)
       { return a.first > b.first; });
  for (int i = 0; i < m; i++)
  {
    int u, v;
    cin >> u >> v;
    grid[u].push_back(v);
    grid[v].push_back(u);
  }
  vector<int> H(x + 1);
  vector<int> ans(x + 1);
  for (int i = 1; i <= x; i++)
  {
    cin >> H[i];
  }
  int ptr = 0; // 当前点的序号
  int cur = 0; // 当前 size>=d 的连通块个数
               // 反向遍历天数（从最后一天到第一天）
  for (int i = x; i >= 1; i--)
  {
    int level = H[i]; // 第i天的水位高度
    // 恢复所有高度>当前水位的城市（未被淹没）
    while (ptr < n && h[ptr].first > level)
    {
      // 因为题目中的城市公路网本身是「非全连通」的（可能有多个孤立的连通分量)所以要用while
      int u = h[ptr].second; // 当前恢复的城市编号
      vis[u] = true;         // 标记为已恢复（未被淹没）
      // 特殊情况：d=1时，单个城市就是满足条件的连通块，直接计数+1
      if (d == 1)
        cur++;
      // 遍历当前城市的所有邻居，若邻居已恢复则合并
      for (int v : grid[u])
      {
        if (!vis[v])
          continue; // 邻居未恢复，跳过
        int ru = find(u);
        int rv = find(v);
        if (ru == rv)
          continue; // 已在同一连通块，跳过
        // 合并前：如果两个连通块原本满足≥d，需要先从cur中减去（避免重复计数）
        if (sz[ru] >= d)
          cur--;
        if (sz[rv] >= d)
          cur--;
        // 合并两个连通块
        join(ru, rv);
        int new_root = find(ru); // 合并后的根节点
        // 合并后：如果新连通块满足≥d，cur加1
        if (sz[new_root] >= d)
          cur++;
      }
      ptr++; // 处理下一个待恢复的城市
    }

    ans[i] = cur; // 记录第i天的答案
  }
  for (int i = 1; i <= x; i++)
    cout << ans[i] << "\n";

  return 0;
}

// 合并两个元素，并维护「满足条件的连通块数量」（核心复用点）
// 参数：a,b=要合并的元素；d=条件（如连通块大小≥d）；cur=当前满足条件的数量
void merge(int a, int b, int d, int &cur)
{
  int ra = find(a), rb = find(b);
  if (ra == rb)
    return; // 已连通，跳过
  // 合并前：若两个连通块满足条件，先减去（避免重复计数）
  if (sz[ra] >= d)
    cur--;
  if (sz[rb] >= d)
    cur--;
  // 合并（按大小/秩合并)
  join(ra, rb);
  // 合并后：若新连通块满足条件，加回
  if (sz[rb] >= d)
    cur++;
}
while (ptr < n && elems[ptr].first > cond)
{
  int u = elems[ptr].second; // 当前激活的元素编号
  vis[u] = true;             // 标记为已激活
  // 特殊情况：d=1时，单个元素就是满足条件的连通块
  if (d == 1)
    cur++;
  // 遍历当前元素的所有邻居，合并已激活的邻居
  for (int v : grid[u])
  {
    if (vis[v])
    { // 仅合并已激活的邻居（未被删除/未被淹没）,这里的vis不是防止死循环
      merge(u, v, d, cur);
    }
  }
  ptr++; // 处理下一个待激活的元素
}
ans[i] = cur; // 记录当前查询的答案
}