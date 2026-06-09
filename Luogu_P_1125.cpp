#include <bits/stdc++.h>
using namespace std;
bool zhishu(int x)
{
  for (int i = 2; i * i <= x; i++)
  {
    if (x % i == 0)
      return false;
  }
  return x >= 2;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string s;
  cin >> s;
  unordered_map<char, int> mp;
  int mn = INT_MAX;
  int mx = INT_MIN;
  for (char c : s)
  {
    mp[c]++; // 不要在这里更新最大值和最小值，会出现最小值统计错误的情况
  }
  for (auto &p : mp)
  {
    mx = max(p.second, mx);
    mn = min(p.second, mn);
  }

  if (zhishu(mx - mn))
  {
    cout << "Lucky Word" << '\n';
    cout << mx - mn;
  }
  else
  {
    cout << "No Answer" << '\n';
    cout << 0;
  }
  // your code
  return 0;
}
