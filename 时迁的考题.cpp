#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 7;
// 求最高位 直接用__lg(x)+1求二进制长度  如001 二进制长度是1  最高位就是第0位
int num[32];      // 第i位为0的数有多少个
int num1[32][32]; // 第i位为0,第j为1的数有多少个
void init(vector<long long> &a)
{
  memset(num, 0, sizeof(num));
  memset(num1, 0, sizeof(num1));
  for (int i = 0; i < a.size(); i++)
  {
    for (int j = 0; j <= 30; j++)
    {
      if (((a[i] >> j) & 1) == 0)
        num[j]++;
    }
  }
  for (int i = 0; i < a.size(); i++)
  {
    for (int j = 0; j <= 30; j++)
    {
      for (int k = 0; k <= 30; k++)
      {
        if (((a[i] >> j) & 1) == 0 && ((a[i] >> k) & 1) == 1) //== 高于&
          num1[j][k]++;
      }
    }
  }
}
signed main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int t;
  cin >> t;
  while (t--)
  {
    int n, q;
    cin >> n >> q;
    vector<long long> a;
    a.assign(n, 0);
    long long sum = 0;
    for (int i = 0; i < n; i++)
    {
      cin >> a[i];
      sum += a[i];
    }
    init(a);
    for (int i = 0; i < n - 1; i++)
    {
      int u, v;
      cin >> u >> v;
    }
    // 正确做法,预处理 每次查询只需要遍历pre次
    while (q--)
    {
      long long x;
      cin >> x;
      long long pre = __lg(x);
      long long ans = sum;
      if (x == 0) // 修复 防止__lg(x)未定义行为
      {
        cout << sum << '\n';
        continue;
      }
      for (int k = 0; k <= pre; k++)
      {
        int n1 = num1[pre][k];
        int n0 = num[pre] - num1[pre][k];
        if ((x >> k) & 1)
          ans = ans + (1LL << k) * n0 - (1LL << k) * n1;
      }
      cout << ans << '\n';
    }
  }
  return 0;
}

// 暴力做法,每次查询都需要遍历o(n)
//  while (q--)
//  {
//    long long x;
//    long long sum = 0;
//    cin >> x;
//    long long pre = __lg(x);
//    for (int i = 0; i < n; i++)
//    {
//      if ((a[i] >> pre) & 1 == 1)
//      {
//        sum += a[i];
//      }
//      else
//      {
//        sum = sum + (a[i] ^ x);
//      }
//    }
//    cout << sum << '\n';
//  }
