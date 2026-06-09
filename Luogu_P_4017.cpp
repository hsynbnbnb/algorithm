#include <bits/stdc++.h>
using namespace std;
const int mod = 80112002;
const int N = 5 * 1e3 + 1;
int deg[N];
int dp[N];
vector<vector<int>> grid;
int start, ed;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  grid = vector<vector<int>>(n + 1);
  for (int i = 0; i < m; i++)
  {
    int u, v;
    cin >> u >> v;
    grid[u].push_back(v);
    deg[v]++; // 记录入度，出度
  }
  // 注意起点和终点不只有一个
  queue<int> q;
  for (int i = 1; i <= n; i++)
  {
    if (deg[i] == 0) // 放入起点(入度为0的点)
      dp[i] = 1, q.push(i);
  }
  while (!q.empty())
  {
    int u = q.front();
    q.pop();
    for (int x : grid[u])
    {
      dp[x] = (dp[u] + dp[x]) % mod;
      // 出度处理，并放入下一个起点
      deg[x]--;
      if (deg[x] == 0)
      {
        q.push(x);
      }
    }
  }
  long long ans = 0;
  for (int i = 1; i <= n; i++)
  {
    if (grid[i].size() == 0)
    {
      ans = (ans + dp[i]) % mod;
    }
  }
  cout << ans;
  // your code
  return 0;
}
