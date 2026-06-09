#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  int ans1 = 0, ans2 = 0;
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    int a, b;
    cin >> a >> b;
    if (b >= a)
      ans1++;
    else
      ans2++;
  }
  cout << ans1 << " " << ans2;
  return 0;
}