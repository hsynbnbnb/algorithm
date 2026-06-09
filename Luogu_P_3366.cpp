#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
struct edge
{
  int t;
  int w;
};
vector<edge> e[N];
long long ans = 0;
int d[N];
int vis[N];
int n, m;
bool prim(int s)
{
  for (int i = 0; i <= n; i++) // 对0初始化
    d[i] = INT_MAX;
  d[s] = 0;
  int cnt = 0;
  for (int i = 1; i <= n; i++)
  {
    int u = 0;
    for (int j = 1; j <= n; j++)
    {
      if (!vis[j] && d[j] < d[u])
        u = j;
    }
    vis[u] = 1;
    ans += d[u];
    if (d[u] != INT_MAX)
      cnt++;
    for (auto v : e[u])
    {
      int to = v.t;
      int weight = v.w;
      if (d[to] > weight)
        d[to] = weight;
    }
  }
  return cnt == n;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  for (int i = 0; i < m; i++)
  {
    int x, y, z;
    cin >> x >> y >> z;
    e[x].push_back((edge){y, z});
    e[y].push_back((edge){x, z});
  }
  if (prim(1))
  {
    cout << ans;
  }
  else
  {
    cout << "orz";
  }

  // your code
  return 0;
}