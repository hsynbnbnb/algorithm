#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  long long ans = 0;
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    ans = (ans * x % mod + x + ans) % mod;
  }
  cout << ans;
  // your code
  return 0;
  // 1  2  3   1,2 1,3  2,3   1,2,3
  //
}