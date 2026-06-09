#include <bits/stdc++.h>
using namespace std;
int n;
int main()
{
  int m, n;
  cin >> m >> n;
  vector<bool> isPrime(50000, 1);
  // for (int i = m; i <= n; i++)//错误筛法,由原理可知必须要从2开始筛,然后再统计
  // {
  //   if (isPrime[i])
  //   {
  //     ans++;
  //   }
  //   if (1LL * i * i < n)
  //   {
  //     for (long long j = i * i; j <= n; j += i)
  //     {
  //       isPrime[j] = 0;
  //     }
  //   }
  // }

  // for (int i = m; i <= n; i++)
  // {
  //   bool flag = 1;
  //   for (int j = 2; j * j <= i; j++)
  //   {
  //     if (i % j == 0)
  //     {
  //       flag = 0;
  //       break;
  //     }
  //   }
  //   if (flag)
  //     ans++;
  // }

  // 1️⃣ 先筛
  // for (int i = 2; i * i <= n; i++)
  // {
  //   if (isPrime[i])
  //   {
  //     for (int j = i * i; j <= n; j += i)
  //     {
  //       isPrime[j] = false;
  //     }
  //   }
  // }

  // // 2️⃣ 再统计
  // for (int i = m; i <= n; i++)
  // {
  //   if (isPrime[i])
  //     ans++;
  // }
  // cout << ans;
  for (int i = 2; i * i <= n; i++)
  {
    if (isPrime[i])
    {
      for (int j = i * i; j <= n; j += i)
      {
        isPrime[j] = false;
      }
    }
  }

  return 0;
}