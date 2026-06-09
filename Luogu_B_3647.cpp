#include <bits/stdc++.h>
using namespace std;
int n, m;
int dist[105][105];
// 3.floyd函数
void floyd()
{
  for (int k = 1; k <= n; k++)
  {
    for (int i = 1; i <= n; i++)
    {
      for (int j = 1; j <= n; j++)
      {
        dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
      }
    }
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  // 1.初始化邻接矩阵
  memset(dist, 0x3f, sizeof(dist));
  for (int i = 1; i <= n; i++)
    dist[i][i] = 0;
  // 2.读入邻接矩阵
  for (int i = 1; i <= m; i++)
  {
    int x, y, z;
    cin >> x >> y >> z;
    dist[x][y] = min(dist[x][y], z); // 防止数据有重边
    dist[y][x] = min(dist[y][x], z);
  }
  floyd();

  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cout << dist[i][j] << " ";
    }
    cout << '\n';
  }
  // your code
  return 0;
}