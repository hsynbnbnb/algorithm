#include <bits/stdc++.h>
using namespace std;
// 找到个位为7的数
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    int cnt[32] = {0};
    for (int i = 0; i < n; i++)
    {
      int x;
      cin >> x;
      int j = 0;
      while (x)
      {
        if (x & 1)
        {
          cnt[j]++;
        }
        x >>= 1;
        j++;
      }
    }
    int flag = 0;
    for (int i = 0; i < 32; i++)
    {
      if (cnt[i] % 2 != 0)
        flag = 1;
    }
    if (flag)
      cout << "NO" << '\n';
    else
      cout << "YES" << '\n';
  }
  return 0;
}