// #include <bits/stdc++.h>
// using namespace std;
// const int N = 1e5 + 5;
// int en[N], ne[N], head, idx;
// void init()
// {
//   head = -1;
//   idx = 1; // 1-base 和0-base 都可以，主要是对头节点的删除进行特殊处理
// }
// void insert_head(int x)
// {
//   en[idx] = x;
//   ne[idx] = head;
//   head = idx;
//   idx++;
// }
// void insert(int k, int x)
// {
//   en[idx] = x;
//   ne[idx] = ne[k];
//   ne[k] = idx;
//   idx++;
// }
// void dele(int k)
// {
//   ne[k] = ne[ne[k]];
// }
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   init();
//   int n;
//   cin >> n;
//   int sum = 0;
//   for (int i = 0; i < n; i++)
//   {
//     char c;
//     cin >> c;
//     if (c == 'H')
//     {
//       int x;
//       cin >> x;
//       insert_head(x);
//     }
//     else if (c == 'I')
//     {
//       int k, x;
//       cin >> k >> x;
//       insert(k, x);
//     }
//     else if (c == 'D')
//     {
//       int l;
//       cin >> l;
//       if (!l)
//         head = ne[head]; // 如果是删除头节点，
//       dele(l);
//       sum++;
//     }
//   }
//   // for (int i = 0; i < n - sum; i++)
//   // {
//   //   cout << en[i] << " ";
//   // }
//   for (int i = head; i != -1; i = ne[i])
//     cout << en[i] << " ";
//   // your code
//   return 0;
// }
#include <iostream>
#include <list>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  list<int> lst; // 定义一个存储int类型的链表
  int n;
  cin >> n;

  while (n--)
  {
    char op;
    cin >> op;

    if (op == 'H')
    {
      // 头部插入x（对应STL的push_front）
      int x;
      cin >> x;
      lst.push_front(x);
    }
    else if (op == 'I')
    {
      // 在第k个节点后插入x（1-based）
      int k, x;
      cin >> k >> x;
      // 先找到第k个节点的迭代器
      auto it = lst.begin();
      for (int i = 0; i < k; i++)
      {
        it++; // 迭代器后移，指向第k个节点
      }
      lst.insert(it, x); // 在it指向的位置插入x
    }
    else if (op == 'D')
    {
      // 删除第k个节点（1-based）
      int k;
      cin >> k;
      auto it = lst.begin();
      for (int i = 0; i < k; i++)
      {
        it++; // 迭代器后移，指向第k个节点
      }
      lst.erase(it); // 删除it指向的节点
    }
  }

  // 遍历链表并输出所有元素
  for (auto num : lst)
  {
    cout << num << " ";
  }

  return 0;
}