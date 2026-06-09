// #include <bits/stdc++.h>
// using namespace std;
// int n, x, y, w;
// vector<pair<int, int>> weight;
// vector<bool> vis;
// // 全排列
// long long ans = LLONG_MAX;
// void dfs(long long time, int start, int rs, int step)
// {
//   if (rs > w)
//   {
//     return;
//   }
//   if (time >= ans)
//     return;
//   if (step == n - 1)
//   {
//     ans = min(ans, time + y - weight[start].first);
//     return;
//   }
//   for (int i = 0; i < n; i++)
//   {
//     if (vis[i])
//       continue;
//     vis[i] = 1;
//     dfs(time + abs(start - weight[i].first), i, rs + weight[i].second, step + 1);
//     vis[i] = 0;
//   }
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   cin >> n >> x >> y >> w;
//   vis.resize(n);
//   for (int i = 0; i < n; i++)
//   {
//     int a, b;
//     cin >> a >> b;
//     weight.push_back({a, b});
//   }
//   for (int i = 0; i < n; i++)
//   {
//     vis[i] = 1;
//     dfs(abs(x - weight[i].first), i, weight[i].second, 0);
//     vis[i] = 0;
//   }
//   cout << ans;
//   // your  code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  long long n, x, y, w;
  cin >> n >> x >> y >> w;
  vector<pair<long long, long long>> weight(n);
  for (int i = 0; i < n; i++)
  {
    cin >> weight[i].first >> weight[i].second;
  }
  sort(weight.begin(), weight.end());
  long long ans = 0;
  int i = 0;
  bool first = true;
  while (i < n)
  {
    long long cap = w;
    if (first)
    {
      ans += abs(x - weight[i].first) + (y - weight[i].first);
      first = false;
    }
    else
    {
      ans += 2 * 1LL * (y - weight[i].first); // 折返
    }
    // 顺路向上装人
    int j = i;
    while (j < n && cap > 0)
    {
      long long take = min(cap, weight[j].second);
      weight[j].second -= take;
      cap -= take;
      if (weight[j].second == 0)
        j++;
      else
        break;
    }
    while (i < n && weight[i].second == 0)
      i++;
  }
  cout << ans;

  return 0;
}