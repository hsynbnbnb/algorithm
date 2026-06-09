#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<bool> alive(n + 1, true);
  list<int> q;
  vector<list<int>::iterator> pos(n + 1); // 记住迭代器的定义方式
  q.push_back(1);
  pos[1] = q.begin();
  for (int i = 2; i <= n; i++)
  {
    int x, y;
    cin >> x >> y;
    auto it = pos[x];
    if (y == 0) // 插当前点的左边,vector也是一样的原理，不过vector的插入是O(n)
    {
      pos[i] = q.insert(it, i);
      // 原链表
      // 2 3 1
      //     ↑
      //    it
      // q.insert(it, 4);
      // 2 3 4 1
      //     ↑
      //   返回的迭代器
    }
    else // 插当前点的右边,注意next的写法
    {
      pos[i] = q.insert(next(it), i);
    }
  }

  int m;
  cin >> m;

  while (m--)
  {
    int x;
    cin >> x;

    if (alive[x])
    {
      q.erase(pos[x]);
      alive[x] = false;
    }
  }

  for (auto x : q)
    cout << x << " ";

  return 0;
}