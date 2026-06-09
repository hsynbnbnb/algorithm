#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
const int N = 3 * 1e5;
long long fac[N + 5];
long long infac[N + 5];
long long ksm(long long x, long long n)
{
  long long ans = 1;
  while (n)
  {
    if (n & 1)
    {
      ans = x * ans % mod;
    }
    n >>= 1;
    x = x * x % mod;
  }
  return ans;
}
long long C(int n, int k)
{
  if (n < 0 || k > n)
    return 0;
  return fac[n] * infac[k] % mod * infac[n - k] % mod;
}
void init()
{
  fac[0] = 1;
  for (int i = 1; i <= N; i++)
  {
    fac[i] = fac[i - 1] * i % mod;
  }
  infac[N] = ksm(fac[N], mod - 2);
  for (int i = N; i >= 1; i--)
  {
    infac[i - 1] = infac[i] * i % mod;
  }
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  int t;
  cin >> t;
  init();
  while (t--)
  {
    int x1, y1, x2, y2, n, p, q;
    cin >> x1 >> y1 >> x2 >> y2 >> n >> p >> q;
    int a1 = x2 - x1;
    int b1 = y2 - y1;
    if (x1 > x2 || y1 > y2 || a1 + b1 != n)
    {
      cout << "0" << '\n';
      continue;
    }
    long long c1 = C(n, a1);
    long long c2 = ksm(p, a1);
    long long c3 = ksm(q, b1);
    long long temp = ksm(100, mod - 2);
    long long c4 = ksm(temp, n);
    long long ans = c1 * c2 % mod * c3 % mod * c4 % mod;
    cout << ans << endl;
  }
  return 0;
}