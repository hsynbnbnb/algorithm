#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 7;
vector<int> gr[N];
int n, dp[N], siz[N];
void dfs(int u, int fa)
{
  dp[u] = siz[u] = 1;
  for (auto v : gr[u])
    if (v != fa)
    {
      dfs(v, u);
      siz[u] += siz[v];
    }
  for (auto v : gr[u])
    if (v != fa)
      dp[u] = max(dp[u], dp[v] + siz[u]);
}
signed main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  cin >> n;

  for (int i = 1; i < n; i++)
  {
    int u, v;
    cin >> u >> v;
    gr[u].push_back(v);
    gr[v].push_back(u);
  }

  dfs(1, 0);
  cout << dp[1];
  return 0;
}