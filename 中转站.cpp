#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<vector<int>> grid;
int n, m;
int vis[505];
bool dfs(int u)
{
  vis[u] = 1; // 无向图防止回头
  if (u == n) // 到达终点n返回true
    return true;
  for (int e : grid[u])
  {
    if (!vis[e])
    {
      if (dfs(e))
        return true;
    }
  }
  // vis[u]=0,理论上可以放,但是会超时,理由看下图
  return false; // 如果当前点搜完了但是依然没到达终点,记得返回false,void不需要返回
}
signed main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);

  cin >> n >> m;
  grid.resize(n + 1);
  for (int i = 0; i < m; i++)
  {
    int x, y;
    cin >> x >> y;
    grid[x].push_back(y);
  }
  if (dfs(1))
  {
    cout << "Yes";
  }
  else
  {
    cout << "No";
  }
  return 0;
}
