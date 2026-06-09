#include <bits/stdc++.h>
using namespace std;
const int N = 2 * 1e5 + 5;
vector<vector<int>> grid;
vector<bool> vis;
// vector<int>path;
int path[N];
vector<int> s;
int ans;
bool dfs(int u, int target)
{
  vis[u] = 1;
  if (u == target)
  {
    path[u] = 1;
    return true;
  }

  for (int p : grid[u])
  {
    if (!vis[p])
    {
      if (dfs(p, target))
      {
        path[u] = 1;
        return true;
      }
    }
  }
  return false;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    s.clear();
    vis.assign(n + 1, 0);
    grid.assign(n + 1, vector<int>());
    ans = 0;
    for (int i = 0; i < n - 1; i++)
    {
      int x, y;
      cin >> x >> y;
      grid[x].push_back(y);
      grid[y].push_back(x);
    }
    for (int i = 0; i < n; i++)
    {
      int x;
      cin >> x;
      s.push_back(x);
      for (int a = 0; a < s.size(); a++)
      {
        for (int b = a; b < s.size(); b++)
        {
          memset(path, 0, sizeof(path));
          vis.assign(n + 1, 0);
          dfs(s[a], s[b]);
          for (int h : s)
          {
            if (!path[h])
            {
              goto error;
            }
          }
          // 如果这个！path没有激活,说明当前答案合法 ,记录ans
          ans = i + 1;
        error:;
        }
      }
    }

    cout << ans << '\n';
  }
  // your code
  return 0;
}