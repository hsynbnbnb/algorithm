#include <bits/stdc++.h>
using namespace std;
bool pd(int x, int y, int x1, int y1, int r)
{ // 判断点是否在圈内
  long long dist = (x - x1) * (x - x1) + (y - y1) * (y - y1);
  return dist <= r * r ? true : false;
}
vector<tuple<int, int, int>> s;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    int x, y, z;
    cin >> x >> y >> z;
    s.push_back(make_tuple(x, y, z));
  }
  int q;
  cin >> q;
  while (q--)
  {
    int x1, y1;
    cin >> x1 >> y1;
    int cnt = 0;
    for (int j = 0; j < s.size(); j++)
    {
      auto it = j + s.begin();
      int x2 = get<0>(*it);
      int y2 = get<1>(*it);
      int r = get<2>(*it);
      if (pd(x1, y1, x2, y2, r))
        cnt++;
    }
    if (cnt % 2 != 0)
      cout << "Yes" << '\n';
    else
      cout << "No" << '\n';
  }
  // your code
  return 0;
}