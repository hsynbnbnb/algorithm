// 性质
#include <bits/stdc++.h>
using namespace std;
vector<int> a;
unordered_map<int, int> mp1;
const int mod = 998244353;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n,x;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    cin >> x;
    // unordered_map<int, int> mp
    for (int j = 2; j * j <= x; j++)
    {
      int cnt = 0;
      if (x % j == 0)
      {
        while (x % j == 0)
        {
          cnt++;
          x /= j;
        }
      }
      mp1[j] = max(cnt, mp1[j]);
    }
    if (x > 1)
    {
      // mp1[x] = max(mp1[x], 1);  样例3 9 6 可以体现这个max的作用,即假如这n个数最后分解的那一个质因数都是3
      // mp1[x] = 1;
      mp1[x] = max(mp1[x], 1);
    }
  }
  long long ans = 1;
  for (auto &p : mp1)
  {
    ans = ans * (int)pow(p.first, p.second) % mod; //%不能用于double类型,需要强制转化
  }
  cout << ans;
  // your code
  return 0;
}
