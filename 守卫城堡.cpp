#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
long long ksm(long long x, long long n)
{
  long long ans = 1;
  while (n)
  {
    if (n & 1)
    {
      ans = ans * x % mod;
    }
    n >>= 1;
    x = x * x % mod;
  }
  return ans;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long n, m;
  cin >> n >> m;
  long long ans = 0;
  for (int i = 0; i < n; i++)
  {
    long long x;
    cin >> x;
    ans = (ans + m * ksm(min(m, x), mod - 2) % mod) % mod;
  }
  cout << ans;
  // 总炮弹数:x=x1+x2+x3...
  // E=E(X)=E(X1)+E(X2)+E(X3);
}