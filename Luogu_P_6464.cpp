// #include <bits/stdc++.h>
// using namespace std;
// const int N = 105;          // 题目n≤100，不用开5e5
// const int INF = 0x3f3f3f3f; // 替代INT_MAX，防止溢出

// struct edge
// {
//   int t;
//   int w;
// };
// vector<edge> e[N];
// priority_queue<pair<int, int>> q;
// int d[N]; // 单次Dijkstra的距离数组
// int vis[N];
// int dist[N][N]; // 全源最短路：dist[i][j] = i到j的最短距离
// int n, m;

// // 修复后的 Dijkstra 函数（求起点s到所有点的最短路）
// void dijistla(int s)
// {
//   // 初始化
//   memset(d, 0x3f, sizeof(d));
//   memset(vis, 0, sizeof(vis));
//   while (!q.empty())
//     q.pop(); // 清空堆，避免多次调用冲突

//   d[s] = 0;
//   q.push({0, s}); // 修复：初始距离是0，不是INT_MAX

//   while (!q.empty())
//   {
//     auto t = q.top();
//     q.pop();
//     int u = t.second;

//     if (vis[u])
//       continue; // 修复：跳过已处理的节点（关键！）
//     vis[u] = 1;

//     for (auto h : e[u])
//     {
//       int to = h.t;
//       int weight = h.w;
//       if (d[to] > d[u] + weight)
//       {
//         d[to] = d[u] + weight;
//         q.push({-d[to], to});
//       }
//     }
//   }
// }

// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   cin >> n >> m;

//   // 1. 建双向边（题目要求！）
//   for (int i = 0; i < m; i++)
//   {
//     int x, y, z;
//     cin >> x >> y >> z;
//     e[x].push_back({y, z});
//     e[y].push_back({x, z}); // 补回反向边
//   }

//   // 2. 跑 n 次 Dijkstra，求全源最短路（核心！）
//   for (int i = 1; i <= n; i++)
//   {
//     dijistla(i);
//     // 把结果存到全源矩阵里
//     for (int j = 1; j <= n; j++)
//     {
//       dist[i][j] = d[j];
//     }
//   }

//   // 3. 枚举所有传送门对 (i,j)，计算最小总和
//   long long ans = 1e18; // 答案用long long，防止溢出
//   for (int i = 1; i <= n; i++)
//   {
//     for (int j = i + 1; j <= n; j++)
//     {
//       long long sum = 0;
//       // 遍历所有无序点对 (u,v)，只算一次
//       for (int u = 1; u <= n; u++)
//       {
//         for (int v = u + 1; v <= n; v++)
//         {
//           // 传送门的作用：用公式计算，不修改原图！
//           int new_dis = min(dist[u][v],
//                             min(dist[u][i] + dist[j][v], dist[u][j] + dist[i][v]));
//           sum += new_dis;
//         }
//       }
//       ans = min(ans, sum);
//     }
//   }

//   // 输出最终答案
//   cout << ans << endl;
//   return 0;
// }

#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

const int MAXN = 105;
const int INF = 0x3f3f3f3f; // 无穷大

int dist[MAXN][MAXN]; // 存储原图全源最短路
int n, m;

// Floyd算法：计算全源最短路
void floyd()
{
  for (int k = 1; k <= n; k++)
    for (int i = 1; i <= n; i++)
      for (int j = 1; j <= n; j++)
        dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
}

int main()
{
  // 1. 初始化距离矩阵
  cin >> n >> m;
  memset(dist, 0x3f, sizeof(dist));
  for (int i = 1; i <= n; i++)
    dist[i][i] = 0;

  // 2. 读入双向边

  for (int i = 0; i < m; i++)
  {
    int x, y, w;
    cin >> x >> y >> w;
    dist[x][y] = w;
    dist[y][x] = w; // 关键！题目是双向道路
  }

  // 3. 计算原图所有点对的最短路
  floyd();

  int ans = INF; // 最终答案：最小总距离

  // 4. 枚举所有可能的传送门对 (a, b)
  for (int a = 1; a <= n; a++)
  {
    for (int b = a; b <= n; b++)
    { // 无序对，a<=b避免重复计算
      int sum = 0;
      // 遍历所有无序点对 (i,j)，i<j（题目要求只算一次）
      for (int i = 1; i <= n; i++)
      {
        for (int j = i + 1; j <= n; j++)
        {
          // 计算当前传送门下，i到j的最短距离
          int d = min(dist[i][j],
                      min(dist[i][a] + dist[b][j], dist[i][b] + dist[a][j]));
          sum += d;
        }
      }
      // 更新最小总距离
      ans = min(ans, sum);
    }
  }

  cout << ans << endl;
  return 0;
}
