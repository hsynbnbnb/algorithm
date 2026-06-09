#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5;
vector<tuple<int, int, char>> s; // 存储坐标
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  for (int i = 0; i < n; i++)
  {
    int x, y;
    char c;
    cin >> x >> y >> c;
    s.push_back({x, y, c});
  }
  while (m--)
  {
    int a, b, c;
    cin >> a >> b >> c;
    int az, bz;
    for (auto i = s.begin(); i != s.end(); i++)
    {
      int x = get<0>(*i);
      int y = get<1>(*i);
      char c = get<2>(*i);
      long long ans = a + b * 1LL * x + c * 1LL * y;
      if (c == 'A')
      {
        if (ans < 0)
        {
          az = -1;
          break;
        }
        else
        {
          az = 1;
          break;
        }
      }
    }
    for (auto i = s.begin(); i != s.end(); i++)
    {
      int x = get<0>(*i);
      int y = get<1>(*i);
      char c = get<2>(*i);
      long long ans = a + b * 1LL * x + c * 1LL * y;
      if (c == 'B')
      {
        if (ans < 0)
        {
          bz = -1;
          break;
        }
        else
        {
          bz = 1;
          break;
        }
      }
    }
    int flag = 1;
  }
  // your code
  return 0;
}
