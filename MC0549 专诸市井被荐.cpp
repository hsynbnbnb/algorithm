#include <bits/stdc++.h>
using namespace std;
const int mod = 10007;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;
  cin >> n >> m;
  vector<int> x(n);
  for (int i = 0; i < n; ++i)
  {
    cin >> x[i];
  }
  // 排序，用于二分查找
  sort(x.begin(), x.end());

  vector<int> diff(n + 1, 0); // 差分数组
  for (int i = 0; i < m; ++i)
  {
    int l, r;
    cin >> l >> r;
    // 二分找第一个 >= l 的位置
    int L = lower_bound(x.begin(), x.end(), l) - x.begin();
    // 二分找第一个 > r 的位置
    int R = upper_bound(x.begin(), x.end(), r) - x.begin();
    // 差分数组更新：[L, R-1] 覆盖次数+1
    diff[L]++;
    diff[R]--;
  }

  // 计算前缀和 + 总覆盖次数
  long long total_cover = 0;
  int cnt = 0;
  for (int i = 1; i < n; ++i)
  {
    diff[i] = (diff[i] + diff[i - 1]) % mod;
  }
  for (int i = 0; i < n; ++i)
  {
    total_cover = (diff[i] + total_cover) % mod;
  }
  // 核心公式计算答案
  long long ans = (1LL * m * n - total_cover) % mod;
  // 处理负数取模
  if (ans < 0)
    ans += mod;
  cout << ans << endl;

  return 0;
}