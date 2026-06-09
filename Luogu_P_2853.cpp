#include <bits/stdc++.h>
using namespace std;
const int N = 1005;
vector<int> g[N];
int cnt[N];
bool vis[N];
void dfs(int x)
{
  vis[x] = 1;
  cnt[x]++;
  for (int p : g[x])
  {
    if (!vis[p])
    {
      dfs(p);
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int K, n, m;
  cin >> K >> n >> m;

  vector<int> cow(K);

  for (int i = 0; i < K; i++)
    cin >> cow[i];

  for (int i = 0; i < m; i++)
  {
    int a, b;
    cin >> a >> b;
    g[a].push_back(b);
  }
  for (int i = 0; i < K; i++)
  {
    int x = cow[i];
    memset(vis, 0, sizeof(vis));
    dfs(x);
  }
  long long ans = 0;
  for (int i = 1; i <= n; i++)
  {
    if (cnt[i] == K)
    {
      ans++;
    }
  }
  cout << ans;
  // your code
  return 0;
}
