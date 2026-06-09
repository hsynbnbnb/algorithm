#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> grid;
const int N = 1e5 + 5;
int depth[N];
void dfs(int root, int father)
{
  depth[root] = depth[father] + 1;
  for (int u : grid[root])
  {
    if (u != father)
      dfs(u, root);
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, d;
  cin >> n >> d;
  grid.resize(n + 1);
  for (int i = 0; i < n - 1; i++)
  {
    int x, y;
    cin >> x >> y;
    grid[x].push_back(y);
    grid[y].push_back(x);
  }
  dfs(1, 0);
  int ans = 0;
  if (n == 1)
  {
    cout << 0;
    return 0;
  }
  for (int i = 2; i <= n; i++)
  {
    if (depth[i] - 1 <= d)
      ans++;

    // cout << depth[i] << " ";
  }
  cout << ans;
  // your code
  return 0;
}