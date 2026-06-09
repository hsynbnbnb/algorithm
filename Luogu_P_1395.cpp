#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> grid;
int n;
const int N = 5 * 1e4 + 5;
long long cnt[N];
long long d[N];
int dfs(int u, int father)
{
  // 初始化cnt
  int sum = 0;
  for (int e : grid[u])
  {
    if (e != father)
    {
      sum = sum + dfs(e, u) + 1;
    }
  }
  return cnt[u] = sum;
}
void dfs3(int u, int father, int depth)
{
  // 初始化d[1]
  d[1] += depth;
  for (int e : grid[u])
  {
    if (e != father)
    {
      dfs3(e, u, depth + 1);
    }
  }
}
void dfs2(int u, int father) // 计算d
{

  for (int e : grid[u])
  {
    if (e != father)
    {
      d[e] = d[u] + (cnt[e] + 1) * (-1) + (n - (cnt[e] + 1)) * 1;
      dfs2(e, u);
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  grid.resize(n + 1);
  for (int i = 0; i < n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    grid[x].push_back(y);
    grid[y].push_back(x);
  }
  dfs(1, 0);
  dfs3(1, 0, 0);
  dfs2(1, 0);
  long long ans = LLONG_MAX;
  int j = 0;
  for (int i = 1; i <= n; i++)
  {
    // ans = min(ans, d[i]);
    if (ans > d[i])
    {
      j = i;
      ans = d[i];
    }
  }
  cout << j << " " << ans;
  // your code
  return 0;
}