#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  sort(a.begin() + 1, a.end());
  long long ans = 0;

  int mid = n / 2 + 1;
  int left = 1;
  int flag = 1;
  while (mid <= n)
  {
    if (1LL * a[left] * 2 <= a[mid])
    {
      ans++;
      mid++;
      left++;
    }
    else
    {
      flag = 0;
      break;
    }
    if (!flag)
    {
      ans = 0;
      if (1LL * a[1] * 2 <= a[n])
        ans = 1;
      else
        ans = 0;
    }
  }
  cout << ans;
  // your code
  return 0;
}