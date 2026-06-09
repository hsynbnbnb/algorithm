#include <bits/stdc++.h>
using namespace std;
// 找到个位为7的数
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int ans = 0;
  for (int i = 1; i <= 2025; i++)
  {
    if (i % 10 == 7)
      ans++;
  }
  cout << ans;
  return 0;
}