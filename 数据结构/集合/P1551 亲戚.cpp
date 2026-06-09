#include <bits/stdc++.h>
using namespace std;
int fa[5005];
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
  int n, m, p;
  cin >> n >> m >> p;
  for (int i = 1; i <= n; i++)
    fa[i] = i; // 初始化
  for (int i = 1; i <= m; i++)
  {
    int x, y;
    cin >> x >> y;
    join(x, y); // 连接
  }
  while (p--)
  {
    int p1, p2;
    cin >> p1 >> p2;
    if (find(p1) == find(p2)) // 不能使用fa(p1)==fa(p2)判断!
    {
      cout << "Yes" << endl;
    }
    else
    {
      cout << "No" << endl;
    }
  }
  return 0;
}