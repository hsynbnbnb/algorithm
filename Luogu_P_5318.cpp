#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int n, m;
set<int> a[N];
int visited[N];
void dfs(int x)
{
  cout << x << " ";
  visited[x] = 1;
  for (int p : a[x])
  {
    if (!visited[p])
    {
      dfs(p);
    }
  }
}
void bfs(int x)
{
  queue<int> q;
  q.push(x);
  visited[x] = 1;
  while (!q.empty())
  {
    int k = q.size();

    for (int i = 0; i < k; i++)
    {
      int l = q.front();
      q.pop();
      cout << l << " ";
      for (int p : a[l])
      {
        if (!visited[p])
        {
          q.push(p);
          visited[p] = 1;
        }
      }
    }
  }
}
int main()
{
  cin >> n >> m;
  for (int i = 0; i < m; i++)
  {
    int x, y;
    cin >> x >> y;
    a[x].insert(y);
  }
  dfs(1);
  cout << endl;
  memset(visited, 0, sizeof(visited));
  bfs(1);
  return 0;
}
// 明确几点，这题n和m很大，因此不能用邻接矩阵
// visited数组是防止此节点再次遍历，与图是不是双向的/会不会走回去无关