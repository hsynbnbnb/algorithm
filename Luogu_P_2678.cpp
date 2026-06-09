#include <bits/stdc++.h>
using namespace std;
vector<int> a;
int l, n, m;
bool check(long long mid)
{
  int cnt = 0; // 统计已经移动了多少石头
  int last = 0;
  for (int i = 0; i <= n; i++)
  {
    if (a[i] - last < mid) // 如果当前距离小于我的最短跳跃距离,我就要把石头移走,让不合法变成合法
    {
      cnt++;
    }
    else
    {
      last = a[i];
    }
  }
  return cnt <= m; // 如果我想让当前mid合法,但是实际上能移动的石头数量并不够,就返回false
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> l >> n >> m;
  a.resize(n, 0);
  int left = 1;
  int right = l + 1;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
  }
  a.push_back(l);
  while (left + 1 < right)
  {
    long long mid = (left + right) / 2;
    if (check(mid))
    {
      left = mid;
    }
    else
    {
      right = mid;
    }
  }
  cout << left;
  // your code
  return 0;
}