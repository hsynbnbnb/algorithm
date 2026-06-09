#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int a[N];
// int sum[N + 1];
int n, F;
bool check(double mid)
{
  double sum = 0;     // 总前缀和
  double pre_sum = 0; // 前 i-F 位置的前缀和
  double min_pre = 0; // 维护最小前缀和
  // 先算前 F 个
  for (int i = 1; i <= F; ++i)
    sum += a[i] - mid;

  if (sum >= 0)
    return true;

  // 从 F+1 开始遍历
  for (int i = F + 1; i <= n; ++i)
  {
    sum += a[i] - mid;               // 加入当前
    pre_sum += a[i - F] - mid;       // 滑动窗口加入 i-F
    min_pre = min(min_pre, pre_sum); // 更新最小前缀

    if (sum - min_pre >= 0) // 找到满足条件
      return true;
  }
  return false;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  cin >> n >> F;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
  }
  // for (int i = 1; i <= n; i++)
  // {
  //   sum[i] = sum[i - 1] + a[i];
  // }
  double left = 0;
  double right = 2001;
  while (right - left > 1e-5)
  {
    double mid = (right - left) / 2 + left;
    if (check(mid))
    {
      left = mid;
    }
    else
    {
      right = mid;
    }
  }
  cout << (floor)(left * 1000); // 由于最后的left和right相差甚微,因此left和right都可以作为答案(当然逻辑是left为正解)
  return 0;
}

// 1. 问题转化
// 我们要找最大的平均值 avg，满足：存在一段长度≥F的连续子数组，其平均值 ≥ avg。
// 2. 二分答案

// 二分的范围：平均值的最小值是 1，最大值是 2000（题目给定 Xi​≤2000）。
// 关键：写一个 O(N) 的检查函数，判断「是否存在长度≥F 的子数组，平均值≥当前猜测的 avg」。

// 3. 检查函数的技巧（前缀和优化）
// 对每个数 Xi​ 减去 avg，得到新数组 Bi​=Xi​−avg。此时问题转化为：是否存在长度≥F 的连续子数组，其和 ≥ 0。（因为子数组和 ≥0 → 原数组平均值 ≥avg）
// 用前缀和 + 维护最小前缀和，可以 O(N) 完成检查：设前缀和 S[i]=B1​+B2​+...+Bi​，对于每个 i≥F，只要存在 j≤i−F，使得 S[i]−S[j]≥0，就满足条件。我们只需要维护 j≤i−F 时 S[j] 的最小值