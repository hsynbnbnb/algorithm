#include <bits/stdc++.h>
using namespace std;
vector<pair<long long, long long>> p;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long  n, x, y, w;
  cin >> n >> x >> y >> w;
  for (int i = 0; i < n; i++)
  {
    int a, b;
    cin >> a >> b;
    p.push_back({a, b});
  }
  sort(p.begin(), p.end());
  int i = 0, j = 0; // i为下一次到达的最低位置,j为当前位于的层数
  long long ans = 0;
  bool fir = 1;
  while (i < n)
  {
    // 统计答案
    if (fir)
    {
      ans += (y - p[0].first) + abs(x - p[0].first);
      fir = 0;
    }
    else
    {
      ans += 2LL * (y - p[i].first);
    }
    j = i;
    long long take = w;
    while (j < n)
    { // 更新每层人数
      if (take >= p[j].second)
      {
        take -= p[j].second; // 注意更新顺序
        p[j].second = 0;
      }
      else
      {
        p[j].second = p[j].second - take;
        take = 0;
        break;
      }
      j++;
    }
    // 更新下一个起点
    while (i < n)
    {
      if (p[i].second == 0)
        i++;
      else
        break;
    }
  }
  cout << ans;
  // your code
  return 0;
}