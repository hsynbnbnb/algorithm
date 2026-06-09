#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> grid;
int n;
int ans = INT_MAX;
int vis[20];
int dfs(int u)
{
  vis[u] = 1;
  int sum = 1;
  int size = 0;
  for (int e : grid[u])
  {
    if (vis[e])
      continue;
    int s = dfs(e);
    size = max(size, s);
    sum += s;
  }
  ans = min(ans, max(size, n - sum));
  return sum;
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
  dfs(1);
  cout << ans;
  // your code
  return 0;
}