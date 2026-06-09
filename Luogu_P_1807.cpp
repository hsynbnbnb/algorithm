#include <bits/stdc++.h>
using namespace std;
struct node
{
  int to;
  int weight;
};
const int N = 1555;
vector<node> e[N];
long long dp[N];
int deg[N];
int n, m;
void bfs()
{
  queue<int> q;
  for (int i = 1; i <= n; i++)
  {
    if (deg[i] == 0)
      q.push(i);
  }
  dp[1] = 0; // 这样处理的原因看示意图
  while (!q.empty())
  {
    int u = q.front();
    q.pop();
    for (auto x : e[u])
    {
      int w = x.weight;
      int t = x.to;
      if (dp[u] != LLONG_MIN) // 处理原因看示意图
        dp[t] = max(dp[t], dp[u] + w);
      deg[t]--;
      if (deg[t] == 0)
      {
        q.push(t);
      }
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  for (int i = 0; i <= 1554; i++)
  {
    dp[i] = LLONG_MIN;
  }
  for (int i = 0; i < m; i++)
  {
    int u, v, w;
    cin >> u >> v >> w;
    e[u].push_back((node){v, w});
    deg[v]++;
  }
  bfs();
  if (dp[n] == LLONG_MIN)
  {
    cout << -1;
  }
  else
  {
    cout << dp[n];
  }
  // your code
  return 0;
}
