// 复制一个堆 75分
// 不可以使用set,set会去重,而堆排序不会去重
//  #include <bits/stdc++.h>
//  using namespace std;
//  int main()
//  {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//    int n, w;
//    cin >> n >> w;
//    // double k = 1.0 * w / 100;
//    priority_queue<int> q;
//    priority_queue<int> q1;
//    for (int i = 1; i <= n; i++)
//    {
//      int x;
//      cin >> x;
//      q.push(x);
//      q1 = q;
//      // int cnt = i * k - 1;//cnt可能为0!!
//      int cnt = max(1, i * w / 100) - 1;
//      while (cnt--)
//      {
//        q1.pop();
//      }
//      cout << q1.top() << " ";
//    }
//    // your code
//    return 0;
//  }

// 桶排序
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   ios::sync_with_stdio(false);
//   cin.tie(nullptr);
//   int n, w;
//   cin >> n >> w;
//   // double k = 1.0 * w / 100;
//   int mp[605];
//   memset(mp, 0, sizeof(mp));
//   for (int i = 1; i <= n; i++)
//   {
//     int x;
//     cin >> x;
//     mp[x]++;
//     int cnt = max(1, i * w / 100);
//     int sum = 0;
//     for (int j = 600; j >= 0; j--)
//     {
//       sum += mp[j];
//       if (sum >= cnt)
//       {
//         cout << j << " ";
//         break;
//       }
//     }
//   }
//   // your code
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, w;
  cin >> n >> w;

  // small: 前k名 (小根堆)
  priority_queue<int,vector<int>,greater<int>>small;

  // big: 其余 (大根堆)
  priority_queue<int> big;

  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    int k = max(1, i * w / 100);
    // 先放进small
    if (small.empty() || x >= small.top())
      small.push(x);
    else
      big.push(x);
    // 如果small太大
    if (small.size() > k)
    {
      big.push(small.top());
      small.pop();
    }

    // 如果small太小
    while (small.size() < k && !big.empty())
    {
      small.push(big.top());
      big.pop();
    }
    // 相较于复制堆的操作,每次都需要cnt次的删除,会造成cnt*log(n)的时间
    // 而这里不需要cnt次删除,时间复杂度更好
    cout << small.top() << " ";
  }

  return 0;
}