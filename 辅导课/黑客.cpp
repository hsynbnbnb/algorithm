#include <bits/stdc++.h>
using namespace std;

const int N = 5 * 1e5 + 5;
int cnt[N];
long long jc[N];
long long gjc[N];

const int mod = 1000000007;

long long qpow(long long x, long long n)
{
  long long ans = 1;
  while (n)
  {
    if (n & 1)
      ans = ans * x % mod;
    x = x * x % mod;
    n >>= 1;
  }
  return ans;
}

int main()
{
  int n, k;
  cin >> n;
  k = n - 2;

  for (int i = 0; i < n; i++)
  {
    int x;
    cin >> x;
    cnt[x]++;
  }

  jc[0] = 1;
  for (int i = 1; i < N; i++)
    jc[i] = jc[i - 1] * i % mod;

  gjc[N - 1] = qpow(jc[N - 1], mod - 2);

  for (int i = N - 2; i >= 0; i--)
    gjc[i] = (i + 1) * gjc[i + 1] % mod;

  long long s = jc[k];

  for (int i = 1; i < N; i++)
    s = s * gjc[cnt[i]] % mod;

  long long ret = 0;

  for (int i = 1; i * i <= k; i++)
  {
    if (k % i)
      continue;

    int j = k / i;

    if (!cnt[i] || !cnt[j])
      continue;

    if (i == j && cnt[i] < 2)
      continue;

    if (i == j)
    {
      ret = (ret + s * jc[cnt[i]] % mod * gjc[cnt[i] - 2] % mod) % mod;
    }
    else
    {
      long long t = s * jc[cnt[i]] % mod * jc[cnt[j]] % mod * gjc[cnt[i] - 1] % mod * gjc[cnt[j] - 1] % mod;

      ret = (ret + t + t) % mod;
    }
  }

  cout << ret;
}

// const int N = 5e5 + 5;
const int mod = 1e9 + 7;

long long fac[N];    // 阶乘
long long invfac[N]; // 阶乘逆元

long long qpow(long long a, long long b)
{
  long long res = 1;
  while (b)
  {
    if (b & 1)
      res = res * a % mod;
    a = a * a % mod;
    b >>= 1;
  }
  return res;
}

long long qpow(long long a, long long b) // 请定义成qpow,不要与关键字pow混淆
{
  long long res = 1;
  while (b)
  {
    if (b & 1)
      res = res * a % mod;
    a = a * a % mod;
    b >>= 1;
  }
  return res;
}
// 预处理阶乘和阶乘逆元
void init()
{
  fac[0] = 1;
  for (int i = 1; i < N; i++)
    fac[i] = fac[i - 1] * i % mod;
  invfac[N - 1] = qpow(fac[N - 1], mod - 2) % mod; // 求阶乘逆元
  for (int i = N - 2; i >= 0; i--)
    invfac[i] = (i + 1) * invfac[i + 1] % mod;
}