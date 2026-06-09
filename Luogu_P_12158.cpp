#include <bits/stdc++.h>
using namespace std;

const int N = 5005;

struct edge
{
  int t;
  double w;
};

vector<edge> e[N];

double ans = 0;
double d[N];
int vis[N];

int n;
bool prim(int s)
{
  for (int i = 0; i <= n; i++) // 对0初始化
    d[i] = DBL_MAX;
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
      double weight = v.w;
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

  cin >> n;

  vector<int> x(n + 1), y(n + 1), r(n + 1);

  for (int i = 1; i <= n; i++)
  {
    cin >> x[i] >> y[i] >> r[i];
  }

  // 建图
  for (int i = 1; i <= n; i++)
  {
    for (int j = i + 1; j <= n; j++)
    {
      double dx = x[i] - x[j];
      double dy = y[i] - y[j];

      double dist = sqrt(dx * dx + dy * dy);

      double w = max(0.0, dist - r[i] - r[j]);

      e[i].push_back({j, w});
      e[j].push_back({i, w});
    }
  }

  prim(1);

  cout << fixed << setprecision(2) << ans << "\n";

  return 0;
}