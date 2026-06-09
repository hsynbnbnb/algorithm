#include <bits/stdc++.h>
using namespace std;
// 暴力:对于每次询问，我们都去遍历表格，时间复杂度是o(qnm)
// 实际上，每次询问不需要再全部遍历表格，只需要将询问点附近的答案进行更新即可
// 与打地鼠那题区别？
int dx[13] = {0, 0, 0, 0, 0, 1, 1, 1, -1, -1, -1, 2, -2};
int dy[13] = {0, 1, -1, 2, -2, 0, 1, -1, 0, 1, -1, 0, 0};
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m, q;
  cin >> n >> m >> q;
  vector<vector<long long>> a(n + 1, vector<long long>(m + 1));
  vector<vector<long long>> f(n + 1, vector<long long>(m + 1, 0));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      cin >> a[i][j];
    }
  }
  // 预处理 f
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      long long sum = 0;
      for (int k = 0; k < 13; k++)
      {
        int x1 = i + dx[k], y1 = j + dy[k];
        if (x1 > 0 && x1 <= n && y1 > 0 && y1 <= m)
        {
          sum += a[x1][y1];
        }
      }
      f[i][j] = sum;
    }
  }
  set<tuple<long long, int, int>> p;
  // 把预处理的结果放入p
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      p.insert({f[i][j], i, j});
    }
  }
  while (q--)
  {
    int x, y, z;
    cin >> x >> y >> z;
    a[x][y] += z;
    for (int k = 0; k < 13; k++)
    {
      int x2 = x + dx[k], y2 = y + dy[k];
      if (x2 > 0 && x2 <= n && y2 > 0 && y2 <= m)
      {
        f[x2][y2] += z;
        p.insert({f[x2][y2], x2, y2});
      }
    }
    // 写法1:使用堆
    //  priority_queue<tuple<long long,int,int>>p;//
    //   while(!p.empty()){
    //       auto [dc,i,j]=p.top();
    //       if(dc==f[i][j]){
    //        cout<<i<<" "<<j<<'\n';
    //        break;
    //       }
    //       p.pop();
    //   }
    // 写法2:使用set
    //  定义set<tuple<long long,int,int>>p;
    for (auto it = p.rbegin(); it != p.rend();)
    {
      // int x=it.first,y=it.second,z=it.third;错误写法
      auto [x, y, z] = *it; // 写这个语句,后续就可以直接使用x,y,z了 c++17才可以用
      // auto& elem = *it;c++11写法，蓝桥只能用这种
      //  int x = get<0>(elem);
      //  int y = get<1>(elem);
      //  int z = get<2>(elem);
      if (x == f[y][z]) // 输出新值
      {
        cout << y << " " << z << '\n';
        break;
      }
      else // 删除旧值
      {
        p.erase(*it);
        it--;
      }
    }
  }
  // your code
}
// 语法点:1.tuple元组的使用以及如何用迭代器提取其中元素   2.STL容器如何反向遍历,不可以用it=p.end()作为起点
