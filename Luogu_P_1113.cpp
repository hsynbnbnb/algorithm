#include <bits/stdc++.h>
using namespace std;

const int N = 10005;

vector<int> g[N];
int deg[N];
int w[N];

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  for (int i = 1; i <= n; i++)
  {
    int id, len;
    cin >> id >> len;
    w[id] = len;

    int x;
    while (cin >> x && x != 0)
    {
      g[x].push_back(id);
      deg[id]++;
    }
  }

  // 当前正在执行的任务 (剩余时间, 节点)
  vector<pair<int, int>> cur;

  for (int i = 1; i <= n; i++)
  {
    if (deg[i] == 0)
    {
      cur.push_back({w[i], i});
    }
  }

  long long ans = 0;

  while (!cur.empty())
  {

    // 找最小剩余时间
    int mn = INT_MAX;
    for (auto &p : cur)
      mn = min(mn, p.first);

    ans += mn;

    vector<pair<int, int>> nxt;

    for (auto &p : cur)
    {
      int t = p.first - mn;
      int u = p.second;

      if (t == 0)
      {
        // 任务完成
        for (int v : g[u])
        {
          deg[v]--;
          if (deg[v] == 0)
          {
            nxt.push_back({w[v], v});
          }
        }
      }
      else
      {
        nxt.push_back({t, u});
      }
    }

    cur = nxt;
  }

  cout << ans;
}