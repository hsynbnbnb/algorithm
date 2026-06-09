#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  long long ans = 0;
  int cnt = 0;
  int flag = 1;
  for (int i = 1; i <= n; i++)
  {
    int x;
    cin >> x;
    cnt++;
    if (cnt == 3)
    {
      flag = 0;
    }
    if (cnt == 5)
    {
      flag = 1;
      cnt = 1;
    }
    if (flag)
    {
      ans += x;
    }
    else
    {
      ans -= x;
    }
    // cout << "cnt:" << cnt << " " << "i:" << i << " " << "flag:" << flag << endl;
  }
  cout << ans;
  // your code
  return 0;
  // 1  2  3   1,2 1,3  2,3   1,2,3
  //
}