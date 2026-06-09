#include <bits/stdc++.h>
using namespace std;
long long lcm(int a, int b)
{
  return 1LL * a * b / __gcd(a, b);
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int x, y;
  cin >> x >> y;
  long long s = 1LL * x * y;
  long long ans = 0;
  for (int p = 2; p <= sqrt(s); p++)
  {
    if (s % p != 0)
      continue;
    int q = s / p;
    if (__gcd(p, q) == x && lcm(p, q) == y)
    {
      ans += 2;
      if (p == q) // 特判
        ans--;
    }
  }
  cout << ans;
  // your code
  return 0;
}