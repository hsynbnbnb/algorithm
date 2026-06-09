#include <bits/stdc++.h>
using namespace std;
int n, m;
vector<tuple<int, int, int>> a;
queue<tuple<int, int, int>> q;
bool pd(tuple<int, int, int> x, tuple<int, int, int> y)
{ // 判断是否会引爆
  long long x1 = get<0>(x);
  long long y1 = get<1>(x);
  long long r1 = get<2>(x);
  long long x2 = get<0>(y);
  long long y2 = get<1>(y);
  long long r2 = get<2>(y);
  long double dist = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
  return dist <= (r1 + r2) * (r1 + r2) ? true : false;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  for (int i = 0; i < n; i++)
  {
    int x, y, z;
    cin >> x >> y >> z;
    a.push_back({x, y, z});
  }
  for (int i = 0; i < m; i++)
  {
    int x, y, z;
    cin >> x >> y >> z;
    q.push({x, y, z});
  }
  long long ans = 0;
  while (!q.empty())
  {
    int h = q.size();
    for (int i = 0; i < h; i++) // 层次bfs
    {
      auto t = q.front();
      q.pop();
      for (int j = 0; j < a.size();)
      {
        if (pd(t, a[j]))
        {
          q.push(a[j]);
          a.erase(j + a.begin()); // 注意erase删点
          ans++;
        }
        else
        {
          j++;
        }
      }
    }
  }
  cout << ans;
  // your code
  return 0;
}
