#include <bits/stdc++.h>
using namespace std;
int fa[1005];
int find(int x)
{
  if (x == fa[x])
    return x;
  return fa[x] = find(fa[x]); // 路径合并
}
void join(int x, int y)
{
  int a1 = find(x);
  int b1 = find(y);
  if (a1 != b1)
  {
    fa[a1] = b1;
  }
}
int main()
{
  int n, m;
  while (cin >> n >> m)
  {
    for (int i = 1; i <= n; i++)
      fa[i] = i; // 初始化
    for (int i = 1; i <= m; i++)
    {
      int x, y;
      cin >> x >> y;
      join(x, y); // 连接
    }
    int ans = 0; // 设ans为连通块个数
    for (int i = 1; i <= n; i++)
    {
      if (fa[i] == i)
      {
        ans++;
      }
    }
    cout << ans - 1 << '\n';
  }

  return 0;
}