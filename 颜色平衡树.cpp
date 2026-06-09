#include <bits/stdc++.h>
using namespace std;
int color[200000];
vector<vector<int>> grid;
unordered_map<int, int> mp;
void dfs(int root)
{
  mp[color[root]]++;
  for (int p : grid[root])
  {
    dfs(p);
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  grid.resize(n + 1);
  for (int i = 1; i <= n; i++)
  {
    int x, y;
    cin >> x >> y;
    if (y != 0)
      grid[y].push_back(i); // grid[y].push_back((node){to,color});
    color[i] = x;
  }
  long long ans = 0;
  for (int i = 1; i <= n; i++)
  {
    mp.clear();
    dfs(i);
    int flag = 1;
    int base_value = mp.begin()->second;
    for (auto &p : mp)
    {
      if (p.second != base_value)
        flag = 0;
    }
    if (flag)
      ans++;
  }
  cout << ans;
  // your code
  return 0;
}
