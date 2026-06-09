#include <bits/stdc++.h>
using namespace std;
vector<tuple<int, int, int>> zb;
int vis[5005];
bool pd(tuple<int, int, int> &a, tuple<int, int, int> &b)
{
  int x1 = get<0>(a), y1 = get<1>(a), r1 = get<2>(a);
  int x2 = get<0>(b), y2 = get<1>(b), r2 = get<2>(b);
  // 如果为真就会引爆
  return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2) <= (r1 + r2) * (r1 + r2); // 使用sqrt会有误差
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    int x, y, r;
    cin >> x >> y >> r;
    zb.push_back(make_tuple(x, y, r));
  }
  double ans = 0;
  for (int i = 0; i < n; i++)
  {
    if (vis[i])
      continue;
    auto iti = zb.begin() + i;
    double mn = 1e9;
    double dist = 0;
    int cnt;
    for (int j = 0; j < n; j++)
    {
      auto itj = zb.begin() + j;
      if (i == j)
        continue;
      if (pd(*iti, *itj))
      {
        vis[i] = 1, vis[j] = 1;
        continue;
      }
      int x1 = get<0>(*iti), y1 = get<1>(*iti), r1 = get<2>(*iti);
      int x2 = get<0>(*itj), y2 = get<1>(*itj), r2 = get<2>(*itj);
      dist = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2)) - (r1 + r2);
      // cout << "i:" << i << "j:" << j << "dist:" << dist << endl;
      if (dist < mn)
      {
        mn = dist;
        cnt = j;
      }
      // cout << "change:" << mn << endl;
    }
    vis[cnt] = 1;
    ans += mn;
  }
  // printf("%.2ld", ans);
  // cout << ans;
  printf("%.2lf", ans);
  return 0;
}