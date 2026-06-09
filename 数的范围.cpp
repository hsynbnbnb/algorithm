#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, q;
  cin >> n >> q;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  while (q--)
  {
    int x;
    cin >> x;
    auto it1 = lower_bound(a.begin(), a.end(), x);
    auto it2 = upper_bound(a.begin(), a.end(), x);
    // 如[1,2,2,3,3,4] 中查询5(对应it1 == a.end()) 查询2.5(对应*it1 != x)  都会输出-1 -1
    if (it1 == a.end() || *it1 != x)
    {
      cout << -1 << " " << -1 << '\n';
    }
    else
    {
      // 起始位置：it1 - 数组起始迭代器
      int start = it1 - a.begin();
      // 终止位置：it2的前一个位置 = it2 - 起始迭代器 - 1
      int end = it2 - a.begin() - 1;
      cout << start << " " << end << '\n';
    }
  }
  return 0;
}
