#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
long long ksm(long long x, long long n)
{
  long long ans = 1;
  while (n)
  {
    if (n & 1)
    {
      ans = ans * x % mod;
    }
    x = x * x % mod;
    n >>= 1;
  }
  return ans;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  long long n;
  cin >> n;
  if (n < 3)
  {
    cout << 0;
    return 0;
  }
  if (n == 3)
  {
    cout << 6;
    return 0;
  }
  // 如下公式中 ans可能为负数!! 可以在公式计算结束后进行模
  long long ans = (ksm(26, n) % mod - 3 * ksm(25, n) % mod + 3 * ksm(24, n) % mod - ksm(23, n) % mod) % mod;
  ans = (ans + mod) % mod; // ✅ 修复2：防止负数
  cout << ans;
  return 0;
}