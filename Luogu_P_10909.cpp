#include <bits/stdc++.h>
using namespace std;
vector<int> a;
int n, m;
bool check(long long x)
{
  int cnt = 0;
  int flag = 1; // flag为1表示可以使用技能 为0表示已经用过了
  int last = 0;
  for (int i = 1; i <= n; i++)
  {
    int len = a[i] - last;
    // cout << "i:" << i << "len:" << len << endl;
    if (len <= x)
    {
      last = a[i];
      // cout << last << endl;
      // cout << "t1" << endl;
      continue;
    }
    if (len >= 2 * x)
    { // 距离比2*L都长,必须加东西
      last = last + x;
      cnt++;
      i--;
      continue;
    }
    if (len <= 2 * x && flag) // 距离比2*L短,先用技能,之后再放石头
    {
      flag = 0;
      last = a[i];
      // cout << "t2" << endl;
      continue;
    }
    if (!flag && x < len)
    {
      last = last + x;
      cnt++;
      i--;
      // cout << "t3" << endl;
    }
  }

  return cnt <= m;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n >> m;
  a.resize(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  a[0] = 0;
  int left = 0;
  int right = a[n - 1];
  while (left + 1 < right)
  {
    long long mid = left + (right - left) / 2;
    if (check(mid))
    {
      right = mid;
    }
    else
    {
      left = mid;
    }
  }
  // check(3);
  cout << right;
  // your code
  return 0;
}