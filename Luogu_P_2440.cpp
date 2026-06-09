#include <bits/stdc++.h>
using namespace std;
vector<int> cost;
int n, k;
bool check(long long x)
{
  // stack<long long> s;
  // long long ans = 0;
  // for (int i = 0; i < n; i++)
  //   s.push(cost[i]);
  // while (!s.empty())
  // {
  //   long long y = s.top();
  //   if (y >= x)
  //   {
  //     s.pop();
  //     s.push(y - x);
  //     ans++;
  //   }
  //   else
  //   {
  //     s.pop();
  //   }
  // }
  // return ans >= k ? true : false;
  long long total = 0; // 总段数
  for (long long len : cost)
  {
    total += len / x; // 每根木头能切的段数（核心优化！）
    if (total >= k)
      return true; // 提前终止，减少计算
  }
  return total >= k;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  cost.resize(n);
  long long sum = 0;
  int right = 0;
  for (int i = 0; i < n; i++)
  {
    cin >> cost[i];
    sum += cost[i];
    right = max(right, cost[i]);
  }
  if (sum <= 1)
  {
    cout << 0;
    return 0;
  }
  int left = 0;
  right++;
  // while (left + 1 < right)
  while (left + 1 < right)
  {
    long long mid = (right - left) / 2 + left;
    if (check(mid))
    {
      left = mid;
    }
    else
    {
      right = mid;
    }
  }
  cout << left;
  // your code
  return 0;
}
