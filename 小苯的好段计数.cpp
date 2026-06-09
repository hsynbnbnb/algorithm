#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
      cin >> a[i];
    long long ans = 0;
    vector<int> left(n);
    vector<int> right(n);
    stack<int> l, r;
    // 寻找当前点左边第一个比它大的点
    for (int i = 0; i < n; i++)
    {
      while (!l.empty() && a[l.top()] <= a[i])
      {
        l.pop();
      }
      left[i] = l.empty() ? -1 : l.top();
      l.push(i);
    }
    // 寻找当前点右边边第一个比它大的点
    for (int i = n - 1; i >= 0; i--)
    {
      while (!r.empty() && a[r.top()] <= a[i])
      {
        r.pop();
      }
      right[i] = r.empty() ? n : r.top(); // 注意这里只能初始化成n,可以输出lm 和 rm 就看出来了->按照题意初始化,题目里说了这是个排列
      r.push(i);
    }
    for (int i = 0; i < n; i++)
    {
      int k = a[i];
      int lm = max(left[i] + 1, i - k + 1);
      int rm = min(i, right[i] - k); // 注意lm 和rm枚举的是当前区间左端点的最左端和最右端
      // 不是当前区间的左端点最左端和右区点最右端
      if (lm <= rm)
        ans += rm - lm + 1;
      // cout << "lm:" << lm << "rm:" << rm << endl;
    }
    cout << ans << '\n';
  }
  return 0;
}