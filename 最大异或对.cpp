#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 * 32;
int ch[N][2];
int idx = 0;
int n;
void insert(int x)
{
  int p = 0;
  for (int i = 31; i >= 0; i--)
  {
    int u = (x >> i) & 1;
    if (!ch[p][u])
      ch[p][u] = ++idx;
    p = ch[p][u];
  }
}
int query(int x)
{
  int p = 0;
  int res = 0;
  for (int i = 31; i >= 0; i--)
  {
    int u = (x >> i) & 1;
    if (ch[p][!u])
    { // 如果当前点有与之相反的
      res |= (1 << i);
      p = ch[p][!u];
    }
    else
    { // 没有的话就直接选,res此时就是0
      p = ch[p][u];
    }
  }
  return res;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
  {
    int x;
    cin >> x;
    a[i] = x;
    insert(x);
  }
  int mx = -1;
  for (int i = 0; i < n; i++)
  {
    mx = max(mx, query(a[i]));
  }
  cout << mx;
  return 0;
}
