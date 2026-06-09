#include <bits/stdc++.h>
using namespace std;
const int mod = 100003;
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
  cin.tie(nullptr);
  long long m, n;
  cin >> m >> n;
  long long ans = (ksm(m, n) - m * ksm(m - 1, n - 1) % mod + mod) % mod;
  cout << ans;
  // your code
  return 0;
}