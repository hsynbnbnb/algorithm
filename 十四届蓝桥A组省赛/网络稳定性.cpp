#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

// 邻接表存储图：每个节点对应一个vector，里面是(邻居节点, 边权)
vector<vector<pair<int, int>>> graph;
// 记录节点是否被访问过，防止回路
vector<bool> visited;
// 存储当前查询的最大稳定性
int max_stability;

// DFS函数：当前节点curr，目标节点target，当前路径的最小边权current_min
void dfs(int curr, int target, int current_min)
{
  // 如果到达目标节点，更新最大稳定性
  if (curr == target)
  {
    max_stability = max(max_stability, current_min);
    return;
  }

  // 标记当前节点为已访问
  visited[curr] = true;

  // 遍历当前节点的所有邻居
  for (auto &edge : graph[curr])
  {
    int next = edge.first;
    int weight = edge.second;
    // 如果邻居节点未被访问过
    if (!visited[next])
    {
      // 计算当前路径的最小边权（取当前最小值和当前边权的较小值）
      int new_min = min(current_min, weight);
      // 递归访问下一个节点
      dfs(next, target, new_min);
    }
  }

  // 回溯：取消当前节点的访问标记，允许其他路径访问
  visited[curr] = false;
}

int main()
{
  int n, m, q;
  cin >> n >> m >> q;

  // 初始化邻接表（设备编号从1开始）
  graph.resize(n + 1);
  visited.resize(n + 1, false);

  // 读取m条物理连接
  for (int i = 0; i < m; ++i)
  {
    int u, v, w;
    cin >> u >> v >> w;
    // 无向边，双向添加
    graph[u].push_back({v, w});
    graph[v].push_back({u, w});
  }

  // 处理q个查询
  while (q--)
  {
    int x, y;
    cin >> x >> y;

    // 初始化最大稳定性为-1（表示初始无路径）
    max_stability = -1;
    // 重置访问标记
    fill(visited.begin(), visited.end(), false);

    // 开始DFS：从x出发，目标y，初始最小边权设为无穷大
    dfs(x, y, INT_MAX);

    // 输出结果
    cout << max_stability << endl;
  }

  return 0;
}