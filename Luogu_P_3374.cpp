#include <bits/stdc++.h>
using namespace std;
vector<int> re;
int n, m;
int lowbit(int x) // 构造lowbit函数
{
  return x & -x;
}
void change(int x, int k) // 单点修改
{
  for (x; x <= n; x += lowbit(x))
  {
    re[x] += k;
  }
}
int sum_prefix(int x) // 区间查询
{
  int ans = 0;
  for (x; x; x -= lowbit(x))
  {
    ans += re[x];
  }
  return ans;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  re.resize(n + 1);
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    change(i, x); // 注意这里不能直接给数组re赋值,不然会破坏树结构
  }
  while (m--)
  {
    int a, x, k;
    cin >> a >> x >> k;
    if (a == 1)
      change(x, k);
    else
      cout << sum_prefix(k) - sum_prefix(x - 1) << '\n'; // 查询[x,k]区间和,类似前缀和区间查询
  }
  // your code
  return 0;
}