#include <bits/stdc++.h>
using namespace std;
// 找到个位为7的数
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long ans = 0;
  long long d1 = 20250412;
  long long d2 = 20240413;
  while (1)
  {
    d1++;
    d2++;
    ans++;
    if (d1 % 20240413 == 0 && d2 % 20250412 == 0)
      break;
  }
  cout << ans;
  // cout << 4254476471;
  return 0;
}