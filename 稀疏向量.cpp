#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, a, b;
  cin >> n >> a >> b;
  vector<pair<int, int>> u;
  vector<pair<int, int>> v;
  for (int i = 0; i < a; i++)
  {
    int x, y;
    cin >> x >> y;
    u.push_back({x, y});
  }
  for (int i = 0; i < b; i++)
  {
    int x, y;
    cin >> x >> y;
    v.push_back({x, y});
  }
  auto left = u.begin(), right = v.begin();
  long long ans = 0;
  while (left != u.end() && right != v.end())
  {
    int x1 = left->first;
    int x2 = right->first;
    int y1 = left->second;
    int y2 = right->second;
    if (x1 < x2)
    {
      left++;
    }
    else if (x1 > x2)
    {
      right++;
    }
    else
    {
      ans += 1LL * y1 * y2;
      left++;
      right++;
    }
  }
  cout << ans;
  // your code
  return 0;
}
