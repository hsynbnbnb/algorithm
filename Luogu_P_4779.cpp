#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
struct edge
{
  int t;
  int w;
};
vector<edge> e[N];
priority_queue<pair<int, int>> q;
long long ans = 0;
int d[N];
int vis[N];
int n, m, s;
void dijistla(int s)
{
  for (int i = 0; i <= n; i++)
    d[i] = INT_MAX;
  d[s] = 0;
  q.push({0, s});
  while (!q.empty())
  {
    int u = q.top().second;
    q.pop();
    if (vis[u])
      continue;
    vis[u] = 1;
    for (auto h : e[u])
    {
      int to = h.t;
      int weight = h.w;
      if (d[to] > d[u] + weight)
      {
        d[to] = d[u] + weight;
        q.push({-d[to], to});
      }
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> s;
  for (int i = 0; i < m; i++)
  {
    int x, y, z;
    cin >> x >> y >> z;
    e[x].push_back((edge){y, z});
  }
  dijistla(s);
  for (int i = 1; i <= n; i++)
  {
    cout << d[i] << " ";
  }

  // your code
  return 0;
}