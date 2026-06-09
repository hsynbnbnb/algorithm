// 性质
#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
int vis[1005][1005];
int n;
int dir[4][2] = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
int flag = 1;
void dfs(int x, int y)
{
  vis[x][y] = 1;
  for (auto p : dir)
  {
    int x1 = p[0] + x;
    int y1 = p[1] + y;
    if (x1 < 0 || x1 > n - 1 || y1 < 0 || y1 > n - 1 || vis[x1][y1] || grid[x1][y1] != '#')
      continue;
    if (grid[x][y - 1] == '#' && grid[x - 1][y] == '#' && grid[x + 1][y] == '#' && grid[x][y + 1] == '#')
    {
      flag = 0;
    }

    dfs(x1, y1);
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cin >> grid[i][j];
    }
  }
  int ans = 0;
  int cnt = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      flag = 1;
      if (grid[i][j] == '#' && vis[i][j] == 0)
      {
        dfs(i, j);
        cnt++;
      }
      if (!flag)
        ans++;
    }
  }
  cout << cnt - ans;
  // your code
  return 0;
}
