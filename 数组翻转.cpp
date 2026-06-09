#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<int> a(n + 1);
  vector<int> temp(n + 1);
  long long ans = -1;
  for (int i = 1; i <= n; i++)
    cin >> a[i];
  if (n == 1)
  {
    cout << a[1];
    return 0;
  }
  for (int len = 1; len < n; len++)
  {
    for (int i = 1; i + len <= n; i++)
    {
      temp = a;
      for (int j = i; j <= i + len; j++)
      {
        temp[j] = a[i + len - (j - i)];
      }
      // cout << "len:" << len << "i:" << i << " ";
      // for (int i = 1; i <= n; i++)
      //   cout << temp[i] << " ";
      // cout << endl;
      int l = 1;
      for (int r = 1; r <= n; r++)
      {
        if (temp[r] != temp[l])
        {
          l = r;
        }
        long long current_score = 1LL * (r - l + 1) * temp[l];
        ans = max(ans, current_score);
      }
    }
  }
  cout << ans;
  return 0;
}