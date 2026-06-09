#include <bits/stdc++.h>
using namespace std;
int b1[105][1005];
int b2[105][1005];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  for (int i = 1; i <= m; i++)
  {
    int x;
    cin >> x;
    for (int j = 1; j <= x; j++)
      cin >> b1[i][j];
  }
  for (int i = 1; i <= m; i++)
  {
    int x;
    cin >> x;
    for (int j = 1; j <= x; j++)
      cin >> b2[i][j];
  }
  for (int i = 1; i <= m; i++)
  {
    // 首先自己判断是不是真的相等
    int flag = 1;
    for (int j = 1; j <= 1e3 + 1; j++)
    {
      if (b1[i][j] != b2[i][j])
        flag = 0;
    }
    // flag=1表示相等，为0表示不等
    // 接着用他的方法判断
    long long ans1 = 0, ans2 = 0;
    for (int j = 1; j <= 1e3 + 1; j++)
    {
      ans1 ^= a[b1[i][j]];
    }
    for (int j = 1; j <= 1e3 + 1; j++)
    {
      ans2 ^= a[b2[i][j]];
    }
    if (ans1 == ans2 && flag)
    {
      cout << "correct" << "\n";
    }
    else if (ans1 == ans2 && !flag)
    {
      cout << "wrong" << "\n";
    }
    else if (ans1 != ans2 && !flag)
    {
      cout << "correct" << "\n";
    }
    else if (ans1 != ans2 && flag)
    {
      cout << "wrong" << "\n";
    }
  }
  return 0;
}
