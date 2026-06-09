#include <bits/stdc++.h>
using namespace std;
vector<int> en;
vector<int> cost;
int n, p;
bool check(long double x)
{
  long double total_need = 0; // 所有设备需要充电宝补的总能量
  for (int i = 0; i < n; i++)
  {
    // 运行x秒需要的总能量 = 每秒耗电 * 时间
    long double need = 1.0 * cost[i] * x;
    // 如果自身电量不够，计算缺口
    if (need > en[i])
    {
      total_need += need - en[i];
    }
  }
  // 充电宝x秒能充的总能量 ≥ 总缺口 → 能坚持x秒
  return total_need <= (long double)p * x;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> p;
  en.resize(n);
  cost.resize(n);
  long long sum = 0;
  long double right = 0;
  for (int i = 0; i < n; i++)
  {
    cin >> cost[i] >> en[i];
    sum += cost[i];
    right += en[i];
  }
  if (sum <= p)
  {
    cout << -1;
    return 0;
  }
  double left = 0;
  // while (left + 1 < right)
  while (right - left > 1e-10)
  {
    long double mid = (right - left) / 2 + left;
    if (check(mid))
    {
      left = mid;
    }
    else
    {
      right = mid;
    }
  }
  printf("%0.10lf", left);
  // your code
  return 0;
}
